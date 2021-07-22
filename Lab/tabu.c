#include "stdio.h"
#include "stdlib.h"
#include "string.h"

int main(int argc, char const *argv[]) {

  char palavraTabu[20];
  char caractere;
  int nLetras = 0;
  char *frase = NULL;
  int nOcorrencias = 0;
  int buffer = 0;

  //lendo a palavra tabu de tamanho estatico
  scanf("%s\n", palavraTabu);

  //Lê cada caractere e aloca um espaço de memória para ele
  do {
      caractere = getchar();
      frase = realloc(frase, (nLetras+1) * sizeof(char));
      frase[nLetras] = caractere;
      nLetras++;
      // cria um buffer do tamanho da palavra tabu ou menor caso
      // o tamanho da frase ainda n seja suficiente
      if (nLetras < strlen(palavraTabu)) {
        buffer = nLetras;
      }else{
        buffer = nLetras-strlen(palavraTabu);
      }
      // caso o buffer seja igual a palavra chave:
      // aumentamos o numero de nOcorrencias
      // diminuimos da frase o tamanho da palavra tabu
      // voltamos o contador de letras o tamanho da palavra tabu

      int comparacao = strncmp(&frase[buffer], palavraTabu, strlen(palavraTabu));
      if (!comparacao) {
        nOcorrencias++;
        frase = realloc(frase, strlen(frase) - strlen(palavraTabu));
        nLetras = nLetras - strlen(palavraTabu);
      }
  } while(caractere != '$');
  frase[nLetras-1] = '\0';

  //imprimindo o cabeçalho
  printf("A palavra tabu foi encontrada %d vezes\n", nOcorrencias);
  printf("Frase: %s", frase);

  // liberando a memoria
  free(frase);
  return 0;
}
