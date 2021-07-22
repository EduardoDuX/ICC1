#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {
  char esteira[32][65];
  int linhaComeco;
  int colunaComeco;
  int ultimoI;
  int ultimoJ;


  for (int i = 0; i < 32; i++) {
    for (int j = 0; j < 65; j++) {
      scanf("%c", &esteira[i][j]);
    }
  }

  for (int i = 0; i < 32; i++) {
    for (int j = 0; j < 65; j++) {
      if (esteira[i][j] == '[') {
        linhaComeco = i;
        colunaComeco = j + 2;
        break;
      }
    }
  }

  for (int i = linhaComeco; i < 32; i = i) {
    for (int j = colunaComeco; j < 65; j = j) {

      if (esteira[i][j]== '>') {
        esteira[i][j] = '.';
        ultimoI = i;
        ultimoJ = j;
        j = j + 2;
      }

      if (esteira[i][j]== '<') {
        esteira[i][j] = '.';
        ultimoI = i;
        ultimoJ = j;
        j = j - 2;
      }

      if (esteira[i][j] == 'v') {
        esteira[i][j] = '.';
        ultimoI = i;
        ultimoJ = j;
        i = i + 1;
      }

      if (esteira[i][j] == '^') {
        esteira[i][j] = '.';
        ultimoI = i;
        ultimoJ = j;
        i = i - 1;
      }

      if (esteira[i][j] == '#') {
        if ((i - 1) == ultimoI) {
          ultimoI = i;
          ultimoJ = j;
          i = i + 1;
        }
        if ((i + 1) == ultimoI) {
          ultimoI = i;
          ultimoJ = j;
          i = i - 1;
        }
        if ((j - 2) == ultimoJ) {
          ultimoI = i;
          ultimoJ = j;
          j = j + 2;
        }
        if ((j + 2) == ultimoJ) {
          ultimoI = i;
          ultimoJ = j;
          j = j - 2;
        }
      }
      if (esteira[i][j] == '.') {
        printf("Loop infinito.\n");
        for (int i = 0; i < 32; i++) {
          for (int j = 0; j < 65; j++) {
            printf("%c", esteira[i][j]);
          }
        }
        exit(0);
      }
      if (esteira[i][j] == ' ') {
        printf("Falha na esteira.\n");
        for (int i = 0; i < 32; i++) {
          for (int j = 0; j < 65; j++) {
            printf("%c", esteira[i][j]);
          }
        }
        exit(0);
      }
      if (esteira[i][j] == ']') {
        printf("Ok.\n");
        for (int i = 0; i < 32; i++) {
          for (int j = 0; j < 65; j++) {
            printf("%c", esteira[i][j]);
          }
        }
        exit(0);
      }
    }
  }
  // for (int i = 0; i < 32; i++) {
  //   for (int j = 0; j < 65; j++) {
  //     if (esteira[i][j] != ' ') {
  //       printf("%d/%d ", i, j);
  //     }
  //   }
  //   printf("\n");
  // }



  return 0;
}
