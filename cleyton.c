#include "stdio.h"
#include "stdlib.h"


int main(int argc, char const *argv[]) {
  int fita[512];
  int resultado = 0;
  //escaneando a fita
  for (int i = 0; i < 512; i++) {
    scanf("%i", &fita[i]);
  }
  //formatando a saída
  printf("Saida do programa:\n");
  // iterando sobre os elementos da fita
  for (int i = 0; i < 512; i = i) {
    // halt
    if (fita[i] == 0) {
      break;
    }
    //111111111111111111111 adição
    if (fita[i] == 1) {
      resultado = fita[fita[i + 1]] + fita[fita[i + 2]];
      fita[fita[i + 3]] = resultado;
      i = i + 4;
    }
    //2222222222222222222222 multiplicacao
    if (fita[i] == 2) {
      resultado = fita[fita[i + 1]] * fita[fita[i + 2]];
      fita[fita[i + 3]] = resultado;
      i = i + 4;
    }
    //3333333333333333333333 compare less than
    if (fita[i] == 3) {
      resultado = fita[fita[i + 1]] < fita[fita[i + 2]] ? 1 : 0;
      fita[fita[i + 3]] = resultado;
      i = i + 4;
    }
    //4444444444444444444444 compare equals
    if (fita[i] == 4) {
      resultado = fita[fita[i + 1]] == fita[fita[i + 2]] ? 1 : 0;
      fita[fita[i + 3]] = resultado;
      i = i + 4;
    }
    //5555555555555555555555 jump
    if (fita[i] == 5) {
      i = fita[fita[i+1]];
    }
    //66666666666666666666 jump if equal
    if (fita[i] == 6) {
      if (fita[fita[i + 1]]) {
        i = fita[fita[i + 2]];
      }else{
        i = i + 3;
      }
    }
    //77777777777777777777 copy
    if (fita[i] == 7) {

      fita[fita[i + 2]] = fita[fita[i + 1]];

      i = i + 3;
    }
    //888888888888888888888 put
    if (fita[i] == 8) {
      printf("%c", fita[fita[i + 1]]);
      i = i + 2;
    }
    //9999999999999999999999 put num
    if (fita[i] == 9) {
      printf("%i", fita[fita[i + 1]]);
      i = i + 2;
    }

  }
  //formatando a saída
  printf("\nEstado final da fita:\n");
  //imprimindo fita
  for (int i = 0; i < 512; i++) {
    printf("%i\n",fita[i] );
  }

  return 0;
}
