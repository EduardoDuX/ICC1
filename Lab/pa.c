#include "stdio.h"

int main(int argc, char const *argv[]) {
  int a1 = 0, r = 0, n = 0;

  scanf("%i %i %i", &a1, &r, &n );
  long int soma = a1;

  for (int i = 1; i < n; i++) {

    a1 += r;
    soma += a1;

  }
  printf("%i\n", a1);
  printf("%li\n", soma);
  return 0;
}
