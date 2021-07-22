#include "stdio.h"
double media(int []);
int moda(int []);
int maior(int []);
int menor(int []);

int main(int argc, char const *argv[]) {
  int valores[10];

  for (int i = 0; i < 10; i++) {
    scanf(" %i", &valores[i]);
  }
  printf("%i ", maior(valores));
  printf("%i ", menor(valores));
  printf("%.2lf ", media(valores));
  printf("%i ", moda(valores));

  return 0;
}


double media(int valores[]){
  double soma = 0;
  for (int i = 0; i < 10; i++) {
    soma += valores[i];
  }
  return soma/10;
}

int moda(int valores[]){
  int moda = 0, maiorQuantidade = 0;

  for (int i = 0; i < 10; i++) {
    int quantidade = 0;
    for (int j = 0; j < 10; j++) {
      if (valores[j] == valores[i]) {
        quantidade++;
      }
      if (quantidade > maiorQuantidade) {
        maiorQuantidade = quantidade;
        moda = valores[i];
      }
    }

  }
  return moda;
}

int maior(int valores[]){
  int maior = valores[0];
  for (int i = 1; i < 10; i++) {
    maior = valores[i] > maior ?  valores[i] : maior;
  }
  return maior;
}

int menor(int valores[]){
  int menor = valores[0];
  for (int i = 1; i < 10; i++) {
    menor = valores[i] < menor ?  valores[i] : menor;
  }
  return menor;
}
