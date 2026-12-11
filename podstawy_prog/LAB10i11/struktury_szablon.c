#include <stdio.h>
#include <stdlib.h>


#define N 8
// definicja typu strukturalnego (można podać obie postacie i korzystać później z jednej z nich)
// 3.a bez użycia typedef



struct zespol {
  int czlonkowie;
  char nazwa[20];
  char ranga;
};

// 3.b z użyciem typedef

typedef struct {
  int czlonkowie;
  char nazwa[20];
  char ranga;
} kapela;

typedef struct {
  double d;
  char tab_c[N];
  int m;
} przyk;

// 5.1.a deklaracja funkcji fun_strukt

void fun_strukt(kapela a);

// 5.3.a deklaracja funkcji fun_strukt_out

kapela fun_strukt_out(kapela a);

// 5.5.a deklaracja funkcji fun_strukt_wsk

void fun_strukt_wsk(kapela *a);
kapela fun_strukt_wsk_kopia(kapela *a);
void fun_strukt_wsk_inout(kapela *a);
kapela *fun_strukt_wsk_out(kapela a);

int main (void)
{

  // 4.1 definicja zmiennej (np. obiekt_1) typu strukturalnego
  
  kapela obiekt_1;

  // 4.2 nadanie wartości pól zmiennej obiekt_1 z pomocą operatora .

  obiekt_1.czlonkowie = 4;
  // slowo zapisane w tabeli pomocnicznej o tej samej dlugosci co nazwa
  char slowo_pomocnicze[] = "LEAP";
  
  // przepisanei slowa do tabeli znak po znaku
  
  for(int i = 0; i < sizeof(slowo_pomocnicze); i++) {
    obiekt_1.nazwa[i] = slowo_pomocnicze[i];
  }
  
  obiekt_1.ranga = *"S";

  // 4.3 wypisanie wartości pól zmiennej obiekt_1 z pomocą operatora .
  //    np. printf("Początkowe wartości pól obiekt_1: ....", ....);
  
  printf("Początkowe wartości pól obiekt_1: czlonkowie: %i, nazwa: %s, ranga: %c\n", obiekt_1.czlonkowie, obiekt_1.nazwa, obiekt_1.ranga);
  
  // 5.2.1 wywołanie funkcji fun_strukt (po deklaracji w p. 5.1.a i definicji w p. 5.1.b)
  //      z obiektem 1 jako argumentem 

  fun_strukt(obiekt_1);

  // 5.2.2 wypisanie wartości pól zmiennej obiekt_1 z pomocą operatora .
  //    np. printf("Po wywołaniu fun_strukt - wartości pól obiekt_1: ....", ....);

   printf("zmienione wartości pól obiekt_1 w mainie: czlonkowie: %i, nazwa: %s, ranga: %c\n", obiekt_1.czlonkowie, obiekt_1.nazwa, obiekt_1.ranga);

  // 5.4.1 wywołanie funkcji fun_strukt_out (po deklaracji w p. 5.3.a i definicji w p. 5.3.b)
  //      z obiektem_1 jako argumentem i przepisaniem wyniku z powrotem do obiektu_1
  
  obiekt_1 = fun_strukt_out(obiekt_1);

  // 5.4.2 wypisanie wartości pól zmiennej obiekt_1 z pomocą operatora .
  //    np. printf("Po wywołaniu fun_strukt_out i przypisaniu wyniku do obiekt_1\n");
  //        printf("- wartości pól obiekt_1: ....", ....);


  printf("zmienione wartości pól obiekt_1 w mainie po fun_strukt_out: czlonkowie: %i, nazwa: %s, ranga: %c\n", obiekt_1.czlonkowie, obiekt_1.nazwa, obiekt_1.ranga);
  
  // 4.4 definicja drugiej zmiennej typu strukturalnego  (np. obiekt_2)
  //    połączona z inicjowaniem za pomocą listy wartości
  
  kapela obiekt_2 = {4, "Lovejoy", *"A"};

  // 4.5 definicja wskaźnika (np. obiekt_2_wsk) do struktury zainicjowanego adresem obiektu_2

  kapela *wsk = &obiekt_2;
  
  // 4.6 wypisanie wartości pól obiektu_2 z pomocą wskaźnika do obiektu i operatora ->
  //    np. printf("Początkowe wartości pól obiekt_2: ....", ....);

  printf("poczatkowe wartości pól obiekt_2 przy uzyciu wskaznika: czlonkowie: %i, nazwa: %s, ranga: %c\n", wsk->czlonkowie, wsk->nazwa, wsk->ranga);

  // 5.6.1 wywołanie funkcji fun_strukt_wsk (po deklaracji w p. 5.5.a i definicji w p. 5.5.b)
  //      ze zmienną obiekt_2_wsk jako argumentem

  fun_strukt_wsk(wsk);

  // 5.6.2 wypisanie wartości pól zmiennej obiekt_2 z pomocą wskaźnika do obiektu i operatora ->
  //    np. printf("Po wywołaniu fun_strukt_wsk - wartości pól obiekt_2: ....", ....);

  printf("zmienione wartości pól obiekt_2 przy uzyciu wskaznika w mainie: czlonkowie: %i, nazwa: %s, ranga: %c\n", wsk->czlonkowie, wsk->nazwa, wsk->ranga);

  // 4.7 definicja trzeciej zmiennej typu strukturalnego  (np. obiekt_3)
  //    połączona z inicjowaniem za pomocą przepisania zawartości obiektu_2 w jednej
  //    operacji przypisania
  
  kapela obiekt_3 = {obiekt_2.czlonkowie, "cos", obiekt_2.ranga};

  // 4.8 wypisanie wartości pól zmiennej obiekt_3 z pomocą operatora .
  //    np. printf("Początkowe wartości pól obiekt_3: ....", ....);
  
  printf("poczatkowe wartości pól obiekt_3: czlonkowie: %i, nazwa: %s, ranga: %c\n", obiekt_3.czlonkowie, obiekt_3.nazwa, obiekt_3.ranga);


  // 8. wywołanie funkcji fun_strukt_wsk_kopia (po odpowiedniej deklaracji i definicji)
  //    z adresem obiektu 3 jako argumentem oraz przypisanie (skopiowanie) zwracanej przez
  //    fun_strukt_wsk_kopia struktury (z całą zawartością) do nowej zmiennej obiekt_4
  //    zaprojektowanego typu w operacji inicjowania
  
  kapela obiekt_4 = fun_strukt_wsk_kopia(&obiekt_3);
  
   

  //    wypisanie wartości pól zmiennej obiekt_4 z pomocą operatora .
  //    np. printf("Początkowe wartości pól obiekt_4: ....", ....);

printf("poczatkowe wartości pól obiekt_4: czlonkowie: %i, nazwa: %s, ranga: %c\n", obiekt_4.czlonkowie, obiekt_4.nazwa, obiekt_4.ranga);

  // 10. wywołanie funkcji fun_strukt_wsk_inout (po odpowiedniej deklaracji i definicji)
  //     z adresem obiektu 4 jako argumentem

fun_strukt_wsk_inout(&obiekt_4);

  //    wypisanie wartości pól zmiennej obiekt_4 z pomocą operatora .
  //    np. printf("Po wywołaniu fun_strukt_wsk_inout - wartości pól obiekt_4: ....", ....);
  
  printf("poczatkowe wartości pól obiekt_4 po fun_strukt_wsk_inout: czlonkowie: %i, nazwa: %s, ranga: %c\n", obiekt_4.czlonkowie, obiekt_4.nazwa, obiekt_4.ranga);
  
  
  kapela *obiekt_5 = fun_strukt_wsk_out(obiekt_4);
  

  
  printf("zmienione wartości pól obiekt_5: czlonkowie: %i, nazwa: %s, ranga: %c\n", obiekt_5->czlonkowie, obiekt_5->nazwa, obiekt_5->ranga);

  free(obiekt_5);
  
  przyk obiekt_6 = {25.444,"tab",5};
  
  printf("%li\n", sizeof(obiekt_6));

  printf("Koniec programu.\n");
}

// 5.1.b definicja funkcji fun_strukt

void fun_strukt(kapela obiekt) {

  obiekt.czlonkowie = 1;
  char slowo_pomocnicze[] = "Tyler The Creator";
  for(int i = 0; i < sizeof(slowo_pomocnicze); i++) {
    obiekt.nazwa[i] = slowo_pomocnicze[i];
  }
  obiekt.ranga = *"A";
  printf("Zmienione wartości pól obiekt_1 w funkcji: czlonkowie: %i, nazwa: %s, ranga: %c\n", obiekt.czlonkowie, obiekt.nazwa, obiekt.ranga);
  return;
};

// 5.3.b definicja funkcji fun_strukt_out

kapela fun_strukt_out(kapela obiekt) {
  kapela obiekt_fun = obiekt;
  obiekt_fun.czlonkowie = 3;
  char slowo_pomocnicze[] = "Florence road";
  for(int i = 0; i < sizeof(slowo_pomocnicze); i++) {
    obiekt_fun.nazwa[i] = slowo_pomocnicze[i];
  }
  obiekt_fun.ranga = *"B";
  return obiekt_fun;
  
};

// 5.5.b definicja funkcji fun_strukt_wsk

void fun_strukt_wsk(kapela *wsk) {

  printf("wartości pól obiekt_2 przy uzyciu wskaznika w fun_strukt_wsk: czlonkowie: %i, nazwa: %s, ranga: %c\n", wsk->czlonkowie, wsk->nazwa, wsk->ranga);
  
  wsk->czlonkowie = 5;
  char slowo_pomocnicze[] = "The Reytones";
  for(int i = 0; i < sizeof(slowo_pomocnicze); i++) {
    wsk->nazwa[i] = slowo_pomocnicze[i];
  }
  wsk->ranga = *"B";
  
  printf("zmienione wartości pól obiekt_2 przy uzyciu wskaznika w fun_strukt_wsk: czlonkowie: %i, nazwa: %s, ranga: %c\n", wsk->czlonkowie, wsk->nazwa, wsk->ranga);
};

kapela fun_strukt_wsk_kopia(kapela *wsk) {
  kapela lokalna = {wsk->czlonkowie,*wsk->nazwa,wsk->ranga};
  lokalna.czlonkowie = 1;
  char slowo_pomocnicze[] = "The Backseat lovers";
  for(int i = 0; i < sizeof(slowo_pomocnicze); i++) {
    lokalna.nazwa[i] = slowo_pomocnicze[i];
  }
  lokalna.ranga = *"C";
  return lokalna;
}

void fun_strukt_wsk_inout(kapela *wsk) {

  kapela lokalna = {wsk->czlonkowie,*wsk->nazwa,wsk->ranga};
   lokalna.czlonkowie = 4;
  char slowo_pomocnicze[] = "The Ks";
  for(int i = 0; i < sizeof(slowo_pomocnicze); i++) {
    lokalna.nazwa[i] = slowo_pomocnicze[i];
  }
  lokalna.ranga = *"A";
  printf("zmienione wartości pól zmiennej lokalnej fun_strukt_wsk_inout: czlonkowie: %i, nazwa: %s, ranga: %c\n", lokalna.czlonkowie, lokalna.nazwa, lokalna.ranga);
  
  *wsk = lokalna;
};

kapela *fun_strukt_wsk_out(kapela obiekt) {
  kapela *aloc = malloc(sizeof(obiekt));
  
   if (sizeof(*aloc) == 0) {
      printf("Memory allocation failed\n");
      exit(-1);
    }
    else {
      *aloc = obiekt;
    }
    kapela *wsk = aloc;
  return wsk;
}
