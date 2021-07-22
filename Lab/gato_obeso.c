#include "stdio.h"

int main(int argc, char const *argv[]) {

  int bolinha, racao, ganho, perda;
  signed int resultado;

  scanf("%d", &bolinha);
  scanf("%d", &racao);

  perda = bolinha * 5;
  ganho = racao * 3;
  resultado = ganho - perda;

  if (resultado <= -30) {
    printf("P\n");
  } else if (resultado> -30 && resultado <= 0) {
    printf("B\n");
  } else {
    printf("R\n");
  }

  return 0;
}
