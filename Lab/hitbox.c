#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {
  int x1, y1, largura1, altura1;
  int x2, y2, largura2, altura2;

  scanf("%d %d %d %d", &x1, &y1, &largura1, &altura1);
  scanf("%d %d %d %d", &x2, &y2, &largura2, &altura2);
  //medindo distancias dos retangulos
  long long int distX = abs(x2 - x1);
  long long int distY = abs(y2 - y1);
  long long int maiorX = x1 < x2 ? x2 : x1;
  long long int maiorY = y1 < y2 ? y2 : y1;
  long long int menorX = x1 < x2 ? x1 : x2;
  long long int menorY = y1 < y2 ? y1 : y2;
  long long int maiorAltura = y1 < y2 ? altura2 : altura1;
  long long int maiorLargura = x1 < x2 ? largura2 : largura1;
  long long int menorAltura = y1 < y2 ? altura1 : altura2;
  long long int menorLargura = x1 < x2 ? largura1 : largura2;
  long long int maxXmenor = menorX + menorLargura;
  long long int maxXmaior = maiorX + maiorLargura;
  long long int maxYmenor = menorY + menorAltura;
  long long int maxYmaior = maiorY + maiorAltura;
  long long int larguraExtra = maxXmenor > maxXmaior ? maxXmenor - maxXmaior : 0;
  long long int alturaExtra = maxYmenor > maxYmaior ? maxYmenor - maxYmaior : 0;

  if (menorX + menorLargura < maiorX || menorY + menorAltura < maiorY) {
    printf("MISS\n");
  } else {
  printf("HIT: %lli %lli %lli %lli\n", maiorX, maiorY, menorLargura - distX - larguraExtra, menorAltura - distY - alturaExtra);
  }

  return 0;
}
