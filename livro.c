#include "stdio.h"
#include "stdlib.h"
char *readline();

//funcao readline()
char *readline(){
  char caractere;
  int n = 0;
  char *linha = malloc(sizeof(char));
  //Lê cada caractere e aloca um espaço de memória para ele
  while ((caractere = getchar()) != '\n') {
      linha = realloc(linha, (n+1) * sizeof(char));
      *(linha + n) = caractere;
    n++;
  }
  //Finaliza a string colocando o '\0' no final
  linha = realloc(linha, (n+1) * sizeof(char));
  *(linha + n) = '\0';

  return linha;
}



int main(int argc, char const *argv[]) {
  int n = 0,v = 0;
  //Lê o valor de quantas linhas será e depois lê uma por uma
  scanf("%d\n", &n);
  char **linha = malloc(n * sizeof(char *));
  for (int i = 0; i < n; i++) {
    linha[i] = readline();
  }
  //Lê o valor de quantas indices será e depois lê um por um
  scanf("%d", &v);
  int *indices = malloc(v * sizeof(int));
  for (int i = 0; i < v; i++) {
    scanf("%d", indices+i);
  }
  //Printa na tela as linhas que os indices representam
  for (int i = 0; i < v; i++) {
    printf("%s\n", linha[*(indices+i)] );
  }
  //Libera a memória heap utilizada
  for (int i = 0; i < n; i++) {
    free(linha[i]);
  }
  free(indices);
  free(linha);
  return 0;
}
