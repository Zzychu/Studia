#################################################################
#
# Na maks. 10 punktow:
# program ma wydrukowac liczbe elementow tablicy "tab" o wartosci
# rozniacej sie od przekazanej jako parametr z linii komend.
#
# Nalezy rowniez dopisac minimalna obsluge bledow, np.
# liczba parametrow < 2 -> wyjscie z odpowiednim komunikatem.
#
# Punktacja:
#
# 1 p. - sprawdzenie liczby przekazanych argumentow,
# 1 p. - konwersja argv -> liczba,
# 4 p. - petla + warunek zliczania pasujacych elementow,
# 4 p. - wywolanie printf z argumentami w rejestrach.
#
# Zadanie ratunkowe: 
#
# na maks. 4 punkty: wydrukowanie tekstu "str_rat"
# z wartoscia (w rejestrze) podana przez prowadzacego (funkcja "printf").
#
#################################################################

.section  .note.GNU-stack, "", @progbits

.globl	main

.data

str:		.asciz	"liczba elementow o wartosci roznej od %d = %u\n"
str_rat:	.asciz	"parametr = %d\n"
tab:		.long	4,3,4,3,7,8,4,4
val:		.long	0
count:		.long	0

#################################################################

.text

main:

sub	$8 , %rsp

# Przykladowe etapy zadania.

# Sprawdz warunek: jezeli liczba parametrow jest rozna od 2
# to wydrukuj odpowiedni komunikat i wyjdz.

cmp	$3 , %rdi
jae	koniec

# Konwersja string->int przekazanej jako parametr liczby.
# Zgodnie z ABI, funkcje biblioteczne moga modyfikowac niektore rejestry.

mov	%rsi, %r14
mov	8(%rsi) , %rdi
call	atoi
mov	%eax , val

# Inicjuj licznik elementow (reg/mem).

# count=0;

# Petla - wykonanie dowolne:
# inicjuj licznik petli indeksem pierwszego lub ostatniego elementu tablicy.

mov	$0 , %r12

petla:

# Sprawdz warunek zliczania pasujacych elementow.

mov	tab(,%r12,4), %eax
cmp	val , %eax
je	nie_zliczaj
incb	count
# count++;
nie_zliczaj:

# Sprawdz warunek kontynuacji/zakonczenia petli.
add	$1, %r12
cmp	$7 , %r12
jne	petla
# Wyswietl wynik (printf) zgodnie z formatowaniem ciagu "str"
# przekazujac argumenty zgodnie ABI.

mov	$str , %rdi
mov	val , %rsi
mov	count , %rdx
xor	%eax,%eax
call	printf

# Koniec funkcji main.

koniec:

add	$8 , %rsp
xor	%eax , %eax
ret

#################################################################

