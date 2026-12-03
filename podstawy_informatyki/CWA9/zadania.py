import os
from encodings import utf_8

CZERWONY = "\033[31m"
ZIELONY ="\033[32m"
ZOLTY ="\033[33m"
RESET ="\033[0m"

def zaszyfruj(sposob, slowo, zmienna2):
    zmienna2 = int(zmienna2)
    if sposob=="przes":
        tabela_przestawien = []
        for each in slowo:
            if((ord(each) + zmienna2)//127):
                tabela_przestawien.append((ord(each) + zmienna2)%127 + 33)
            else:
                tabela_przestawien.append(ord(each) + zmienna2)
        with open("haslo.txt", "w") as file:
            slowo = ''
            for each in tabela_przestawien:
                    slowo = slowo + chr(each)
            file.write(slowo)
def odszyfruj(sposob, slowo, zmienna2):
    zmienna2 = int(zmienna2)
    if sposob=="przes":
        with open("haslo.txt", "r", encoding="utf-8") as file:
            slowo = (file.readline()).strip()
        tabela_przestawien = []
        for each in slowo:
            if((ord(each) - zmienna2) <= 32):
                tabela_przestawien.append(126 - (ord(each) - zmienna2)%32)
            else:
                tabela_przestawien.append(ord(each) - zmienna2)
        with open("haslo.txt", "w") as file:
            slowo = ''
            for each in tabela_przestawien:
                    slowo = slowo + chr(each)
            file.write(slowo)


while True:
    os.system('clear')
    print(f"{CZERWONY}Program do szyfrowania tekstu z pliku{RESET}")
    print("1 - Odszyfruj z pliku")
    print("2 - Zaszyfruj do pliku")
    print("3 - Wypisz zawartosc pliku")
    print("-1 - wyjdz")
    wybor = input("Podaj operacje: ")
    if wybor=="-1": break
    if wybor=="3":
        with open("haslo.txt", "r", encoding="utf-8") as file:
            os.system('clear')
            print(file.readline())
            input("")
            continue
    os.system("clear")
    print(f"{CZERWONY}Podaj rodzaj szyfrowania{RESET}")
    print("1 - Przesuniecie o n")
    print("2 - Szyfrowanie ze slowem kluczowym")
    print("-1 - Cofnij")
    metoda = input("podaj metode: ")
    if metoda == "-1": continue
    else:
        match wybor:
            case "1":
                if(metoda=="1"):
                    odszyfruj("przes", " " ,input("podaj liczbe przesuniecia: "))
                elif(metoda=="2"):
                    odszyfruj("slowo", input("podaj klucz: "))
                else:
                    break
            case "2":
                if(metoda=="1"):
                    zaszyfruj("przes", input("podaj slowo: ") ,input("podaj liczbe przesuniecia: "))
                elif(metoda=="2"):
                    zaszyfruj("slowo", input("podaj slowo: ") ,input("podaj klucz: "))
                else:
                    break
            case _:
                break
