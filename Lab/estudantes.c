#include "stdio.h"
#include "stdlib.h"
#include "string.h"

typedef struct aluno_t {
  int identificador;
  char * nome;
  char * curso;
  int idade;
} Estudante;


char *readline();
void imprimirAluno(Estudante *);

int main(int argc, char const *argv[]) {
  int controleFinal = 0;
  int id;
  char *curso = NULL;
  int encontrado = 0;
  Estudante * alunos = NULL;
  int nAlunos = 0;

  //lendo alunos até o -1
  do {
    scanf("%d\n", &controleFinal);
    if (controleFinal != -1) {
      alunos = realloc(alunos, (nAlunos+1)* sizeof(Estudante));
      alunos[nAlunos].identificador = controleFinal;
      //caso controleFinal tenha um valor diferente de -1 ela é o identificador do aluno
      alunos[nAlunos].nome = NULL;
      alunos[nAlunos].curso = NULL;
      alunos[nAlunos].nome = readline();
      alunos[nAlunos].curso = readline();
      scanf("%d", &alunos[nAlunos].idade);
      nAlunos++;
    }
  } while(controleFinal != -1);

  //lendo operacoes ate o -1
  do {
    scanf("%d", &controleFinal);
    switch (controleFinal) {
      //operacao 1
      case 1:
        scanf("%d", &id);
          for (int i = 0; i < nAlunos; i++) {
            if (alunos[i].identificador == id) {
              imprimirAluno(&alunos[i]);
              encontrado = 1;
              break;
            }
          }
          if (!encontrado) {
            printf("Aluno nao cadastrado\n");
          }
        break;
      //operacao 2
      case 2:
        curso = readline();
        for (int i = 0; i < nAlunos; i++) {
          if (*(alunos[i].curso) == *curso) {
            imprimirAluno(&alunos[i]);
          }
        }
        break;
      //operacao 3
      case 3:
      for (int i = 0; i < nAlunos; i++) {
        imprimirAluno(&alunos[i]);
      }
        break;
    }
  } while(controleFinal != -1);

  //limpando memoria
  free(curso);
  for (int i = 0; i < nAlunos; i++) {
    free(alunos[i].nome);
    free(alunos[i].curso);
  }
  free(alunos);

  return 0;
}

//funcao readline()
char *readline(){
  char caractere;
  int n = 0;
  char *linha = NULL;
  //Lê cada caractere e aloca um espaço de memória para ele
  while ((caractere = getchar()) != '\n' && caractere != EOF) {
      // lidando com finais de linha para arquivos escritos em Windows
      if (caractere != '\r') {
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

void imprimirAluno(Estudante * aluno){
  printf("Nome: %s\n", aluno->nome);
  printf("Curso: %s\n", aluno->curso);
  printf("N USP: %d\n", aluno->identificador);
  printf("IDADE: %d\n\n", aluno->idade);
}
