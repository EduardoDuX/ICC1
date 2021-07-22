#include "stdio.h"

int main(int argc, char const *argv[]) {
  char keyboard[49];
  int tamanhoMsg;
  int i;

  for (i = 0; i < 49; i++) {
    scanf("%c ", &keyboard[i]);
  }

  scanf("%d", &tamanhoMsg);
  int message[tamanhoMsg];

  for (i = 0; i < tamanhoMsg; i++) {
    scanf("%d ", &message[i]);
  }

  for (i = 0; i < tamanhoMsg; i++) {
    if (keyboard[message[i]] == '_') {
      printf(" ");
    }else if (keyboard[message[i]] == 'E') {
      printf("\n");
    } else {
      printf("%c", keyboard[message[i]]);
    }
  }

  return 0;
}
