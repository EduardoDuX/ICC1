#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {

  int largura;
  int altura;
  int paddingSize;
  //recebendo os dados de entrada
  scanf("%d", &largura);
  scanf("%d", &altura);
  int ** matriz = malloc(altura * sizeof(int*));
  for (int i = 0; i < altura; i++) {
    matriz[i] = malloc(largura * sizeof(int));
  }
  for (int i = 0; i < altura; i++) {
    for (int j = 0; j < largura; j++) {
      scanf("%d", &matriz[i][j]);
    }
  }
  scanf("%d", &paddingSize);

  // criando a nova matriz
  int largura2 = (2*paddingSize)+largura;
  int altura2 = (2*paddingSize)+altura;
  int ** matriz2 = malloc(altura2 * sizeof(int*));
  for (int i = 0; i < altura2; i++) {
    matriz2[i] = malloc(largura2 * sizeof(int));
  }

  // passando os dados para a nova matriz com o padding
  for (int i = 0; i < altura2; i++) {
    for (int j = 0; j < largura2; j++) {
      if (i < paddingSize || j < paddingSize || i > (altura2-paddingSize)-1 || j > (largura2-paddingSize)-1) {
        matriz2[i][j] = 0;
      } else {
        matriz2[i][j] = matriz[i-paddingSize][j-paddingSize];
      }
    }
  }

  // printando as matrizes e liberando a memoria
  for (int i = 0; i < altura2; i++) {
    for (int j = 0; j < largura2; j++) {
      printf("%d ", matriz2[i][j]);
    }
    free(matriz2[i]);
    printf("\n");
  }
  free(matriz2);
  printf("\n");
  for (int i = 0; i < altura; i++) {
    for (int j = 0; j < largura; j++) {
      printf("%d ", matriz[i][j]);
    }
    free(matriz[i]);
    printf("\n");
  }
  free(matriz);
  return 0;
}
