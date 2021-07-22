#include "stdio.h"
#include "stdlib.h"
#include "string.h"


//codigo do professor em aula adaptado para os criterios do exercício
int main(int argc, char const *argv[]) {
  char ***nomesCompletos = NULL;
  char letra;
  char totalNomesCompletos = 0;
  int * palavrasPorNome = NULL;
  int indiceNomeAtual = 0;
  int indicePalavraAtual = 0;
  int indiceLetraAtual = 0;

//escaneando os nomes
do {
  nomesCompletos = realloc(nomesCompletos, (indiceNomeAtual+1)*sizeof(char*));
  nomesCompletos[indiceNomeAtual] = NULL;
  palavrasPorNome =(int*)realloc(palavrasPorNome, sizeof(int)*(indiceNomeAtual+1));
  indicePalavraAtual = 0;
  do {
    nomesCompletos[indiceNomeAtual] =
    realloc(nomesCompletos[indiceNomeAtual], (indicePalavraAtual+1)*sizeof(char*));
    nomesCompletos[indiceNomeAtual][indicePalavraAtual] = NULL;
    indiceLetraAtual = 0;
    do {
      letra = getchar();
      nomesCompletos[indiceNomeAtual][indicePalavraAtual] =
        realloc(nomesCompletos[indiceNomeAtual][indicePalavraAtual], (indiceLetraAtual+1)*sizeof(char));

      nomesCompletos[indiceNomeAtual][indicePalavraAtual][indiceLetraAtual] = letra;

      indiceLetraAtual++;
    } while((letra != '$') && (letra != ' ') && (letra != '\n'));
    nomesCompletos[indiceNomeAtual][indicePalavraAtual][indiceLetraAtual-1] = '\0';
    indicePalavraAtual++;
  } while((letra != '$') && (letra != '\n'));
  palavrasPorNome[indiceNomeAtual] = indicePalavraAtual;
  indiceNomeAtual++;
} while (letra != '$');
totalNomesCompletos = indiceNomeAtual;

//imprimindo usando as instruções dadas
for (int i = 0; i < totalNomesCompletos; i++) {
  for (int j = 0; j < palavrasPorNome[i]; j++) {
    printf("%s ", nomesCompletos[i][j]);
  }
  if (i % 2 ==1) {
    printf("%s", nomesCompletos[i-1][palavrasPorNome[i-1]-1]);
  }
  printf("\n");
}

//limpando a memoria
for (int i = 0; i < totalNomesCompletos; i++) {
  for (int j = 0; j < palavrasPorNome[i]; j++) {
    free(nomesCompletos[i][j]);
  }
  free(nomesCompletos[i]);
}
free(nomesCompletos);
free(palavrasPorNome);
  return 0;
}
