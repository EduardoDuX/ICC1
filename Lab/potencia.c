#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {
  int base, expoente;
  int resultado =1;

  scanf("%i", &base);
  scanf("%i", &expoente);

  for (int i = 0; i < expoente; i++) {
    resultado *= base;
  }
  printf("%i\n", resultado);
  return 0;
}
