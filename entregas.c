#include "stdio.h"
#include "math.h"
#include "stdlib.h"
#include "ctype.h"

void tipoTerreno(int);
double calcDistanciaH(int, int, int);
double calcDistanciaE(int, int, int);

int baldios = 0, residenciais = 0, parques = 0;

void tipoTerreno(int i) {
  switch (i) {
    case -1:
      baldios++;
      break;
    case 0:
      residenciais++;
      break;
    case 1:
      parques++;
      break;
  }
}


double calcDistanciaE(int x, int y, int t){
  if (t != 0) {
    return sqrt(pow(x, 2) + pow(y, 2));
  } else {
    return abs(x) + abs(y);
  }
}


double calcDistanciaH(int x, int y, int t){
  if (t == -1) {
    return sqrt(pow(x, 2) + pow(y, 2));
  } else {
    return abs(x) + abs(y);
  }
}


int main(int argc, char const *argv[]) {
  int terrenos;
  int controle;
  int x, y, t;
  double distanciaE = 0, distanciaH = 0;
  int xAnterior = 0, yAnterior = 0, xPrimeiro = 0, yPrimeiro=0, tAnterior = 0;

  scanf("%d", &terrenos);
  if (terrenos <= 0) {
    printf("Falha no processamento dos dados.\n");
    exit(0);
  }

  for (int i = 0; i < terrenos; i++) {
    scanf("%d %d %d", &x, &y, &t);
    if (t != -1 && t != 0 && t != 1) {
      printf("Falha no processamento dos dados.\n");
      exit(0);
    }
    tipoTerreno(t);
    if (i != 0 ) {
      distanciaE += calcDistanciaE(x - xAnterior, y - yAnterior, tAnterior);
      distanciaH += calcDistanciaH(x - xAnterior, y - yAnterior, tAnterior);
      xAnterior = x;
      yAnterior = y;
      tAnterior = t;
    }else {
      xAnterior = x;
      yAnterior = y;
      xPrimeiro = x;
      yPrimeiro = y;
      tAnterior = t;
    }
    if (i == terrenos -1) {
      distanciaE += calcDistanciaE(xPrimeiro - xAnterior , yPrimeiro - yAnterior, tAnterior);
      distanciaH += calcDistanciaH(xPrimeiro - xAnterior , yPrimeiro - yAnterior, tAnterior);
    }
    controle = i;
  }
  terrenos = terrenos -1;
  if (controle != terrenos) {
    printf("Falha no processamento dos dados.\n");
    exit(0);
  }

  printf("Ao todo, foi passado por %d terrenos baldios, %d terrenos residenciais e %d parques.\n", baldios, residenciais, parques);
  printf("A diferenca total de distancia percorrida foi de %.2lf metros.\n", distanciaH - distanciaE);
  return 0;
}
