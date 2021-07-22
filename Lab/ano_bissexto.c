#include <stdio.h>

int main(int argc, char const *argv[]) {
  int ano;
  scanf("%i", &ano);
  if (ano%4 == 0) {
    printf("SIM\n");
  } else {
    printf("NAO\n");
  }
  return 0;
}
