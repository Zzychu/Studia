.section .note.GNU-stack, "", @progbits
.globl main

.data
str:        .asciz "tab[%u] + tab[%u]= %d\n"
str_rat:    .asciz "parametr1 = %d, parametr2 = %d\n"
err_msg:    .asciz "Blad: podaj dwa parametry!\n"
tab:        .long 2,5,4,3,1,8,5,2,3,7
arg_x:      .long 0
arg_y:      .long 0

.text
main:
    # Wyrównanie stosu do 16 bajtów (wymagane przez x86-64 System V ABI)
    sub     $8, %rsp

    # Sprawdzenie czy podano min. 3 argumenty (nazwa programu + 2 liczby)
    # argc znajduje się w rejestrze %rdi
    cmp     $3, %rdi
    jl      blad_parametrow

    # Zapisanie wskaźnika argv (%rsi) do rejestru %rbx, 
    # ponieważ wywołanie atoi() może nadpisać rejestr %rsi
    mov     %rsi, %rbx

    # --- Konwersja pierwszego parametru (argv[1]) ---
    mov     8(%rbx), %rdi       # Pierwszy argument dla atoi: argv[1]
    call    atoi                # Wynik ląduje w %eax
    mov     %eax, arg_x         # Zapisujemy pierwszą liczbę do pamięci

    # --- Konwersja drugiego parametru (argv[2]) ---
    mov     16(%rbx), %rdi      # Pierwszy argument dla atoi: argv[2]
    call    atoi                # Wynik ląduje w %eax
    mov     %eax, arg_y         # Zapisujemy drugą liczbę do pamięci

    # --- Wyświetlenie wyniku za pomocą printf ---
    mov     $str_rat, %rdi      # 1. argument printf: format ciągu znaków
    mov     arg_x, %esi         # 2. argument printf: pierwsza liczba (%d)
    mov     arg_y, %edx         # 3. argument printf: druga liczba (%d)
    xor     %eax, %eax          # 0 rejestrów zmiennoprzecinkowych (wymóg ABI)
    call    printf
    jmp     koniec

blad_parametrow:
    mov     $err_msg, %rdi
    xor     %eax, %eax
    call    printf

koniec:
    add     $8, %rsp            # Przywrócenie stosu
    xor     %eax, %eax          # Kod wyjścia 0 (return 0)
    ret

