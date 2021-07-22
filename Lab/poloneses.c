#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {
  double *stack = NULL;
  char caractere;
  double numero;
  int nNumeros = 0;

  do {
    caractere = getchar();
    switch (caractere) {
      case '+':
        //operacao de soma
        stack[nNumeros-2] = stack[nNumeros-2] + stack[nNumeros-1];
        nNumeros--;
        stack = realloc(stack, nNumeros * sizeof(double));
        break;
      case '-':
        //operacao de subtracao
        stack[nNumeros-2] = stack[nNumeros-2] - stack[nNumeros-1];
        nNumeros--;
        stack = realloc(stack, nNumeros * sizeof(double));
        break;
      case '*':
        //operacao de multiplicacao
        stack[nNumeros-2] = stack[nNumeros-2] * stack[nNumeros-1];
        nNumeros--;
        stack = realloc(stack, nNumeros * sizeof(double));
        break;
      case '/':
        //operacao de divisao
        stack[nNumeros-2] = stack[nNumeros-2] / stack[nNumeros-1];
        nNumeros--;
        stack = realloc(stack, nNumeros * sizeof(double));
        break;
      case ' ':
      //ignorando os espacos
        break;
      default:
        //armazenando qualquer valor que seja numérico na Stack
        ungetc(caractere, stdin);
        scanf("%lf", &numero);
        stack = realloc(stack, (nNumeros+1) * sizeof(double));
        stack[nNumeros] = numero;
        nNumeros++;
    }
  } while(caractere != EOF);

  //imprimindo resultado e liberando a memoria
  printf("Resultado: %lf\n", *stack);
  free(stack);
  return 0;
}
