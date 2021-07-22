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
  int i = 0;
  while (i < 512 && fita[i] != 0) {
    // halt
    // if (fita[i] == 0) {
    //   break;
    // }

    switch (fita[i]) {
      //1 adição
      case 1:
        resultado = fita[fita[i + 1]] + fita[fita[i + 2]];
        fita[fita[i + 3]] = resultado;
        i = i + 4;
        break;
      //2 multiplicacao
      case 2:
        resultado = fita[fita[i + 1]] * fita[fita[i + 2]];
        fita[fita[i + 3]] = resultado;
        i = i + 4;
        break;
      //3 compare less than
      case 3:
        resultado = fita[fita[i + 1]] < fita[fita[i + 2]] ? 1 : 0;
        fita[fita[i + 3]] = resultado;
        i = i + 4;
        break;
      //4 compare equals
      case 4:
        resultado = fita[fita[i + 1]] == fita[fita[i + 2]] ? 1 : 0;
        fita[fita[i + 3]] = resultado;
        i = i + 4;
        break;
      //5 jump
      case 5:
        i = fita[fita[i+1]];
        break;
      //6 jump if equal
      case 6:
        if (fita[fita[i + 1]]) {
          i = fita[fita[i + 2]];
        }else{
          i = i + 3;
        }
        break;
      //7 copy
      case 7:
        fita[fita[i + 2]] = fita[fita[i + 1]];
        i = i + 3;
        break;
      //8 put
      case 8:
        printf("%c", fita[fita[i + 1]]);
        i = i + 2;
        break;
      //9 put num
      case 9:
        printf("%i", fita[fita[i + 1]]);
        i = i + 2;
        break;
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
