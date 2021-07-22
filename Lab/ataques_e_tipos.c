#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {
  int tamanhoMatriz;
  int * indiceMatriz = NULL;
  int * poder = NULL;

  //escaneando os dados da matriz
  scanf("%d\n", &tamanhoMatriz);
  double ** matriz = malloc(tamanhoMatriz * sizeof(double*));
  for (int i = 0; i < tamanhoMatriz; i++) {
    matriz[i] = malloc(tamanhoMatriz * sizeof(double));
  }
  for (int i = 0; i < tamanhoMatriz; i++) {
    for (int j = 0; j < tamanhoMatriz; j++) {
      scanf("%lf ", &matriz[i][j]);
    }
  }

  //escaneando os dados dos ataques
  int poderTemp;
  int indiceTemp;
  int i = 0;
  scanf("%d %d", &poderTemp, &indiceTemp);
  while (poderTemp != -1) {
    poder = realloc(poder, (i+1) *sizeof(int));
    indiceMatriz = realloc(indiceMatriz, (i+1) *sizeof(int));
    poder[i] = poderTemp;
    indiceMatriz[i] = indiceTemp;
    scanf("%d %d", &poderTemp, &indiceTemp);
    i++;
  }

  //escaneando o tipo do adversario
  //fiz dessa maneira pois o indiceTemp pega o proximo inteiro depois do -1
  int adversario = indiceTemp;

  // decidindo o melhor ataque
  double melhorAtaque = 0;
  int indiceMelhorAtaque = 0;
  for (int j = 0; j < i; j++) {
    double dano = poder[j] * matriz[indiceMatriz[j]][adversario];
    if (dano > melhorAtaque){
      melhorAtaque = dano;
      indiceMelhorAtaque = indiceMatriz[j];
    }
  }

  printf("O melhor ataque possui indice %d e dano %.2lf\n", indiceMelhorAtaque, melhorAtaque);

  // liberando memoria
  for (int i = 0; i < tamanhoMatriz; i++) {
    free(matriz[i]);
  }
  free(matriz);
  free(poder);
  free(indiceMatriz);
  return 0;
}
