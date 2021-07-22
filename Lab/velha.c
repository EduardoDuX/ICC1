#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {
  char tabuleiro[3][3];
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      scanf(" %c", &tabuleiro[i][j]);
    }
  }
  //linhas
  for (int i = 0; i < 3; i++) {
    if (tabuleiro[i][0] == tabuleiro[i][1] && tabuleiro[i][1] == tabuleiro[i][2] && tabuleiro[i][1] != '-') {
      printf("%c ganhou\n", tabuleiro[i][0]);
      exit(0);
    }
  }
  //colunas
  for (int i = 0; i < 3; i++) {
    if (tabuleiro[0][i] == tabuleiro[1][i] && tabuleiro[1][i] == tabuleiro[2][i] && tabuleiro[1][i] != '-') {
      printf("%c ganhou\n", tabuleiro[i][0]);
      exit(0);
    }
  }
  //diagonal 1
  if (tabuleiro[0][0] == tabuleiro[1][1] && tabuleiro[2][2]== tabuleiro[1][1]) {
    printf("%c ganhou\n", tabuleiro[1][1]);
    exit(0);
  }
  //diagonal 2
  if (tabuleiro[0][2] == tabuleiro[1][1] && tabuleiro[2][0]== tabuleiro[1][1]) {
    printf("%c ganhou\n", tabuleiro[1][1]);
    exit(0);
  }
  //empate ou em jogo
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      if (tabuleiro[i][j] == '-') {
        printf("em jogo");
        exit(0);
      }
    }
  }
  printf("empate\n");

  return 0;
}
