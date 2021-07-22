#include "stdio.h"

int main(int argc, char const *argv[]) {
  int input = 0;
  int n_caracteres = 0;
  int n_palavras = 1;
  int n_linhas = 0;
  int caractereAnterior = 0;

  while ((input = getchar()) != EOF) {
    n_caracteres++;

    if ((input != ' ' && input != '\n' && input != '\t' && input != '\r' && input != EOF) && (caractereAnterior == ' ' || caractereAnterior == '\n' || caractereAnterior == '\t' || caractereAnterior == '\r')) {
      n_palavras++;
    }

    if (input == '\r') {
      n_linhas++;
    }

    if (input == '\n' && caractereAnterior != '\r'&& caractereAnterior != '\n') {
      n_linhas++;
    } else if (input == '\n' && caractereAnterior != '\r') {
      n_linhas++;
    }

    caractereAnterior = input;
  }
  printf("Linhas\tPalav.\tCarac.\n");
  printf("%d\t%d\t%d", n_linhas, n_palavras, n_caracteres);

  return 0;
}
