#include "stdio.h"
#include "stdlib.h"
#include "ctype.h"
#include "string.h"

int verificaPalindromo(char *, int, int);
char *readline();

char *readline(){
  char caractere;
  int n = 0;
  char *linha = malloc(sizeof(char));
  //Lê cada caractere e aloca um espaço de memória para ele
  while ((caractere = getchar()) != '\n' && caractere != EOF) {
      // lidando com finais de linha para arquivos escritos em Windows
      if (caractere != '\r' && (isalnum(caractere) || caractere == ' ' || caractere == '/')) {
        linha = realloc(linha, (n+1) * sizeof(char));
        *(linha + n) = caractere;
        n++;
      }
  }
  //Finaliza a string colocando o '\0' no final
  linha = realloc(linha, (n+1) * sizeof(char));
  *(linha + n) = '\0';
  return linha;
}

int main(int argc, char const *argv[]) {

  char * frase = readline();

  int resultado = verificaPalindromo(frase, strlen(frase), 1);

  //imprimindo de acordo com as verificacoes
  switch (resultado) {
    case 0:
      printf("Nao eh um palindromo\n");
      break;
    case 1:
      printf("Palindromo direto\n");
      break;
    case 2:
      printf("Palindromo indireto\n");
      break;
  }

  free(frase);
  return 0;
}

int verificaPalindromo(char * frase, int tamanhoFrase, int controleDireto){
  //condicao de parada 1
  if (tamanhoFrase < 2) {
    return controleDireto;
  }

  //escolhendo os caracteres para comparar
  char caractere1 = tolower(frase[0]);
  char caractere2 = tolower(frase[tamanhoFrase-1]);
  int controleChar1 = 0;
  int controleChar2 = 0;

  //lidando com espacos ou barras no primeiro caractere
  if (caractere1 == ' ' || caractere1 == '/') {
    caractere1 = tolower(frase[1]);
    controleChar1 = 1;
  }

  //lidando com espacos ou barras no segundo caractere
  if (caractere2 == ' ' || caractere2 == '/') {
    caractere2 = tolower(frase[tamanhoFrase-2]);
    controleChar2 = 1;
  }

  //acusando palindromo indireto
  if (controleChar1 != controleChar2) {
    controleDireto = 2;
  }

  //condicao de parada 2
  if (caractere1 == caractere2) {
    tamanhoFrase = tamanhoFrase -2 -controleChar1 -controleChar2;
    return verificaPalindromo(&frase[1] + controleChar1, tamanhoFrase, controleDireto);
  } else {
    return 0;
  }
}
