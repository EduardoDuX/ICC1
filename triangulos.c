#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {
  int linhas;
  char caractere;
  int espacos;
  int caracteres;

  scanf("%d %c", &linhas, &caractere);

  if (linhas > 25 || linhas <= 0) {

    printf("Altura invalida\n");
    exit(0);
  } else {

    for (int i = 0; i < linhas; i++) {
      espacos = linhas - i;
      espacos--;

      for (int u = 0; u < espacos; u++) {
        printf(" ");
      }

      caracteres = 2 * i + 1;
      for (int v = 0; v < caracteres; v++) {
        printf("%c", caractere);
      }
      printf("\n");
    }
  }

  return 0;
}
