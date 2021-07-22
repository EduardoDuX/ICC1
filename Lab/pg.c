#include "stdio.h"

int main(int argc, char const *argv[]) {
  float a1, q;
  int n;
  float soma;

  scanf("%f", &a1);
  scanf("%f", &q);
  scanf("%d", &n);
  soma = a1;

  for (int i = 1; i < n; i++) {
    a1 *= q;
    soma += a1;
  }
  printf("%.2f\n", a1);
  printf("%.2f\n", soma);

  return 0;
}
