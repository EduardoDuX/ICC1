#include "stdio.h"

int main(int argc, char const *argv[]) {
  int vetor[] = {0, 0, 0, 0, 0};
  int vetor2[25];

  for (int i = 0; i < 25; i++) {
    scanf("%d", &vetor2[i]);
    switch (vetor2[i]) {
      case 0:
        vetor[0]++;
        break;
      case 1:
        vetor[1]++;
        break;
      case 2:
        vetor[2]++;
        break;
      case 3:
        vetor[3]++;
        break;
      case 4:
        vetor[4]++;
        break;
    }
  }

  for (int i = 0; i < 5; i++) {
    printf("%d: |", i);
    for (int j = 0; j < vetor[i]; j++) {
      printf("#");
    }
    printf("\n");
  }
  int maior = 0;
  int maiorIndex;

  for (int i = 0; i < 5; i++) {
    if (vetor[i] > maior) {
      maior = vetor[i];
      maiorIndex = i;
    }
  }

  for (int i = 0; i < 25; i++) {
    if (vetor2[i] == maiorIndex) {
      printf("%d\n", i);
    }
  }

  return 0;
}
