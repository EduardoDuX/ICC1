#include "stdio.h"
#include "stdlib.h"
#include "math.h"
void calculos(int *, int);

int main(int argc, char const *argv[]) {
  int troco;

  scanf("%d", &troco);
  //alocando um vetor de 6 posicoes para as 6 quantias de moedas
  int *moedas = malloc(6 * sizeof(int));
  
  calculos(moedas, troco);
  printf("O valor consiste em %d moedas de 1 real\n", *moedas);
  printf("O valor consiste em %d moedas de 50 centavos\n", *(moedas+1));
  printf("O valor consiste em %d moedas de 25 centavos\n", *(moedas+2));
  printf("O valor consiste em %d moedas de 10 centavos\n", *(moedas+3));
  printf("O valor consiste em %d moedas de 5 centavos\n", *(moedas+4));
  printf("O valor consiste em %d moedas de 1 centavo\n", *(moedas+5));
  return 0;
  free(moedas);
}

void calculos(int * moedas, int troco){
  int resto = 0;
  //fazendo operacoes e guardando a quantia de cada moeda em um endereco do vetor passado
  *moedas = trunc(troco/100);
  resto = troco - ((*moedas)*100);
  *(moedas+1) = trunc(resto/50);
  resto = resto - ((*(moedas+1))*50);
  *(moedas+2) = trunc(resto/25);
  resto = resto - ((*(moedas+2))*25);
  *(moedas+3) = trunc(resto/10);
  resto = resto - ((*(moedas+3))*10);
  *(moedas+4) = trunc(resto/5);
  *(moedas+5) = resto - ((*(moedas+4))*5);
}
