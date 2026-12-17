import random
import time

def sortowanie_babelkowe(liczby, n):

    for i in range(n):
        for j in range(1, n - i): # i końcowych liczb jest już uporządkowanych, więc je pommijamy
            if liczby[j-1] > liczby[j]: # jeśli dwie sąsiednie liczby stoją w złej kolejności
                liczby[j - 1], liczby[j] = liczby[j], liczby[j - 1] # to zamień je ze sobą miejscami


def quick_sort(lista, lewy, prawy):
    if lewy < prawy:
        i = lewy
        j = prawy

        # wybieramy punkt odniesienia
        pivot = lista[(lewy + prawy) // 2]
        while True:
            # szukam elementu wiekszego lub rownego piwot stojacego
            # po prawej stronie wartosci pivot
            while pivot > lista[i]:
                i+=1

            # szukam elementu mniejszego lub rownego pivot stojacego
            # po lewej stronie wartosci pivot
            while pivot < lista[j]:
                j -= 1

            if i <= j:
                # funkcja swap zamienia wartosciami tab[i] z tab[j]
                lista[i], lista[j] = lista[j], lista[i]
                i+=1
                j-=1
            else:
                break

        # jesli liczniki sie nie minely to zamień elementy ze soba
        # stojace po niewlasciwej stronie elementu pivot
        if j > lewy:
            quick_sort(lista, lewy, j)
        if i < prawy:
            quick_sort(lista, i, prawy)


def scal(lista: list, pomocnicza: list, lewy, srodek, prawy):
    # kopiujemy lewą i prawą część tablicy do tablicy pomocniczej
    for i in range(lewy, prawy + 1):
        pomocnicza[i] = lista[i]

    i = lewy;
    j = srodek + 1
    # scalenie dwóch podtablic pomocniczych i zapisanie ich
    # we właściwej tablicy
    for k in range(lewy, prawy + 1):
        if i <= srodek:
            if j <= prawy:
                if pomocnicza[j] < pomocnicza[i]:
                    lista[k] = pomocnicza[j]
                    j += 1
                else:
                    lista[k] = pomocnicza[i]
                    i += 1
            else:
                lista[k] = pomocnicza[i]
                i += 1
        else:

            lista[k] = pomocnicza[j]
            j += 1

def sortowanie_przez_scalanie(lista, pomocnicza, lewy, prawy):
    # gdy mamy jeden element, to jest on już posortowany w ramach tego jednoelementowego zbioru
    if lewy < prawy:
        # znajdujemy środek podtablicy
        srodek = (prawy + lewy) // 2
        # dzielimy tablice na częsć lewą i prawą
        sortowanie_przez_scalanie(lista, pomocnicza, lewy, srodek)
        sortowanie_przez_scalanie(lista, pomocnicza, srodek + 1, prawy)
        # scalamy dwie już posortowane tablice
        scal(lista, pomocnicza, lewy, srodek, prawy)


def sortowanie_przez_selekcje(lista, n):

    for i in range(n):
        mn_index = i # indeks komórki z najmniejszą wartością
        for j in range(i+1, n): # pętla wyszukuje najmniejszy element w podzbiorze o pozycjach [i+1, n)
            if lista[j] < lista[mn_index]: # jeśli na pozycji j stoi mniejsza liczba niż na pozycji mn_index
                mn_index = j # to aktualizujemy mn_index

        # zamiana elementu najmniejszego w podzbiorze z pierwszą pozycją nieposortowaną
        lista[i], lista[mn_index] = lista[mn_index], lista[i]

while True:

    rozmiar = int(input("podaj rozmiar wybranej tabeli: "))
    lista = []
    for i in range(0,rozmiar):
        lista.append(random.randrange(1000000))


    start = time.perf_counter()
    posortowana = lista.copy()
    sortowanie_babelkowe(posortowana, rozmiar)
    stop = time.perf_counter()
    czas = stop - start
    print(f"Bubble sort: {czas:.6f}")
    start = time.perf_counter()
    posortowana = lista.copy()
    quick_sort(posortowana, 0, len(posortowana) - 1)
    stop = time.perf_counter()
    czas = stop - start
    print(f"quick sort: {czas:.6f}")
    start = time.perf_counter()
    posortowana = lista.copy()
    pomocnicza = rozmiar*[0]
    sortowanie_przez_scalanie(posortowana, pomocnicza, 0, len(posortowana) - 1)
    stop = time.perf_counter()
    czas = stop - start
    print(f"scalanie: {czas:.6f}")
    start = time.perf_counter()
    posortowana = lista.copy()
    sortowanie_przez_selekcje(posortowana, rozmiar)
    stop = time.perf_counter()
    czas = stop - start
    print(f"Selekcja: {czas:.6f}")
