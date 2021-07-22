#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {
  int linhas1, linhas2, colunas1, colunas2;
  int semente;

  scanf("%i %i", &linhas1, &colunas1);
  scanf("%i %i", &linhas2, &colunas2);
  scanf("%d", &semente);
  srand(semente);

  if (colunas1 != linhas2 || linhas1 <= 0 || linhas2 <= 0 || colunas1 <= 0 || colunas2 <= 0) {
    printf("Valores invalidos para a multiplicacao.");
    exit(0);
  }

  int matriz1[linhas1][colunas1], matriz2[linhas2][colunas2], resultado[linhas1][colunas2];

  for (int i = 0; i < linhas1; i++) {
    for (int j = 0; j < colunas1; j++) {
      matriz1[i][j] = rand()%50 - 25;
    }
  }
  for (int i = 0; i < linhas2; i++) {
    for (int j = 0; j < colunas2; j++) {
      matriz2[i][j] = rand()%50 - 25;
    }
  }

  for (int i = 0; i < linhas1; i++) {
    for (int j = 0; j < colunas2; j++) {
      resultado[i][j] = 0;
      for (int v = 0; v < colunas1; v++) {
        resultado[i][j] += matriz1[i][v] * matriz2[v][j];
      }
    }
  }

  for (int i = 0; i < linhas1; i++) {
    printf("Linha %d:", i);
    for (int j = 0; j < colunas2; j++) {
      printf(" %d", resultado[i][j]);
    }
    printf("\n");
  }


  return 0;
}
