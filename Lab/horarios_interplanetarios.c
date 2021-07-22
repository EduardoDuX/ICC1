#include "stdio.h"
#include "stdlib.h"
#include "math.h"
void conversor(long long int *dias,long long int *horas,long long int *minutos,long long int *segundos,long long int *tempo, char *planeta);


int main(int argc, char const *argv[]) {
  long long int tempo;
  long long int dias,horas,minutos,segundos;
  char caractere;
  int n = 0;
  scanf("%llu ", &tempo);
  char *planeta = NULL;
  //Lê cada caractere e aloca um espaço de memória para ele
  while ((caractere = getchar()) != EOF) {
    planeta = realloc(planeta, (n+1) * sizeof(char));
    planeta[n] = caractere;
    n++;
  }
  //Finaliza a string colocando o '\0' no final
  planeta = realloc(planeta, (n+1) * sizeof(char));
  *(planeta + n) = '\0';

  conversor(&dias, &horas, &minutos, &segundos, &tempo, planeta);
  printf("%llu segundos no planeta %s equivalem a:\n", tempo, planeta);
  printf("%llu dias, %llu horas, %llu minutos e %llu segundos\n", dias, horas, minutos, segundos);
  free(planeta);

  return 0;
}

  // eu havia feito de maneira diferente, passando apenas 2 parâmetros por referência
  // porém pelo enunciado entendi que deveria passar todos esses, aí corrigi.
void conversor(long long int *dias,long long int *horas,long long int *minutos,long long int *segundos,long long int *tempo, char *planeta){
  long long int resto;
  // escolhendo o planeta e realizando as operações
  switch (*planeta) {
    case 'T':
      *dias = trunc(*tempo/86400);
      resto = *tempo - (*dias*86400);
      *horas = trunc(resto/3600);
      resto = resto - (*horas*3600);
      *minutos = trunc(resto/60);
      *segundos = resto - (*minutos*60);
      break;
    case 'V':
      *dias = trunc(*tempo/20995200);
      resto = *tempo - (*dias*20995200);
      *horas = trunc(resto/3600);
      resto = resto - (*horas*3600);
      *minutos = trunc(resto/60);
      *segundos = resto - (*minutos*60);
      break;
    case 'M':
      *dias = trunc(*tempo/5068800);
      resto = *tempo - (*dias*5068800);
      *horas = trunc(resto/3600);
      resto = resto - (*horas*3600);
      *minutos = trunc(resto/60);
      *segundos = resto - (*minutos*60);
      break;
    case 'J':
      *dias = trunc(*tempo/35760);
      resto = *tempo - (*dias*35760);
      *horas = trunc(resto/3600);
      resto = resto - (*horas*3600);
      *minutos = trunc(resto/60);
      *segundos = resto - (*minutos*60);
      break;
  }
}
