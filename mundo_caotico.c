#include "stdio.h"
#include "stdlib.h"

typedef struct jogo{
  int nLinhas;
  int nColunas;
  int geracoes;
  char tipoVizinhanca;
} Jogo;


void calcularGeracao(char **, Jogo);
void calcularNeumann(char **,char**, Jogo);
void calcularMoore(char **, char**, Jogo);


int main() {
  Jogo jogoAtual;
  char ** matriz = NULL;

  //pegando a entrada do usuario
  scanf("%d %d\n", &jogoAtual.nLinhas, &jogoAtual.nColunas);
  if (jogoAtual.nLinhas < 1 || jogoAtual.nColunas < 1){printf("Dados de entrada apresentam erro.\n");exit(0);}
  scanf("%d\n", &jogoAtual.geracoes);
  if (jogoAtual.geracoes < 1){printf("Dados de entrada apresentam erro.\n");exit(0);}
  scanf("%c\n", &jogoAtual.tipoVizinhanca);

  for (int i = 0; i < jogoAtual.nLinhas; i++) {
    matriz = realloc(matriz, sizeof(char*)*(i+1));
    matriz[i] = NULL;
    for (int j = 0; j < jogoAtual.nColunas+1; j++) {
      matriz[i] = realloc(matriz[i], sizeof(char)*(j+1));
      matriz[i][j] = getchar();
    }
  }
  //fazendo os calculos de cada geracao

  int i = 0;
  while (i < jogoAtual.geracoes) {
    calcularGeracao(matriz, jogoAtual);
    i++;
  }

  //imprimindo a matriz e liberando a memoria
  for (int i = 0; i < jogoAtual.nLinhas; i++) {
    for (int j = 0; j < jogoAtual.nColunas; j++) {
      printf("%c", matriz[i][j]);
    }
    free(matriz[i]);
    printf("\n");
  }
  free(matriz);

  return 0;
}


void calcularGeracao(char ** matriz, Jogo jogoAtual){
  char ** matrizCopia = NULL;
  //fazendo uma copia da matriz para atualizar
  for (int i = 0; i < jogoAtual.nLinhas; i++) {
    matrizCopia = realloc(matrizCopia, sizeof(char*)*(i+1));
    matrizCopia[i] = NULL;
    for (int j = 0; j < jogoAtual.nColunas+1; j++) {
      matrizCopia[i] = realloc(matrizCopia[i], sizeof(char)*(j+1));
      matrizCopia[i][j] = matriz[i][j];
    }
  }

  //escolhendo o tipo de vizinhanca e calculando a geracao
  switch (jogoAtual.tipoVizinhanca) {
    case 'M':
      calcularMoore(matriz, matrizCopia, jogoAtual);
      break;
    case 'N':
      calcularNeumann(matriz, matrizCopia,  jogoAtual);
      break;
    default:
      printf("Dados de entrada apresentam erro.\n");
      exit(0);
  }

  //voltando da matrizCopia para a matriz original e limpando memoria
  for (int i = 0; i < jogoAtual.nLinhas; i++) {
    for (int j = 0; j < jogoAtual.nColunas; j++) {
      matriz[i][j] = matrizCopia[i][j];
    }
    free(matrizCopia[i]);
  }
  free(matrizCopia);
}

//calculando o jogo para o tipo de vizinhanca M
void calcularMoore(char ** matriz, char** matrizCopia, Jogo jogoAtual){
  int quantiaVizinhos = 0;
  int ultimaLinha = jogoAtual.nLinhas-1;
  int ultimaColuna = jogoAtual.nColunas-1;

  int cima;
  int baixo;
  int direita;
  int esquerda;


  //iterando sobre a matriz original e atualizando na matrizCopia
  for (int linha = 0; linha < jogoAtual.nLinhas; linha++) {
    for (int coluna = 0; coluna < jogoAtual.nColunas; coluna++) {
      quantiaVizinhos = 0;
      //descobrindo a quantia de vizinhos de cada celula

      //controlando os problemas dos cantos
      if (linha == 0) {
        cima = ultimaLinha;
        baixo = linha + 1;
      } else if (linha == ultimaLinha) {
        cima = linha - 1;
        baixo = 0;
      } else {
        cima = linha - 1;
        baixo = linha + 1;
      }
      if (coluna == 0) {
        esquerda = ultimaColuna;
        direita = coluna + 1;
      } else if (coluna == ultimaColuna) {
        esquerda = coluna - 1;
        direita = 0;
      } else {
        esquerda = coluna - 1;
        direita = coluna + 1;
      }

      // verificando os 8 quadrados adjacentes

      //posicao acima
      if (matriz[cima][coluna] == 'x') {
        quantiaVizinhos++;
      }
      //posicao abaixo
      if (matriz[baixo][coluna] == 'x') {
        quantiaVizinhos++;
      }
      // posicao a direita
      if (matriz[linha][direita] == 'x') {
        quantiaVizinhos++;
      }
      //posicao a esquerda
      if (matriz[linha][esquerda] == 'x') {
        quantiaVizinhos++;
      }
      // posicao acima e a esquerda
      if (matriz[cima][esquerda] == 'x') {
        quantiaVizinhos++;
      }
      // posicao acima e a direita
      if (matriz[cima][direita] == 'x') {
        quantiaVizinhos++;
      }
      // posicao abaixo e a esquerda
      if (matriz[baixo][esquerda] == 'x') {
        quantiaVizinhos++;
      }
      // posicao abaixo e a direita
      if (matriz[baixo][direita] == 'x') {
        quantiaVizinhos++;
      }

      // realizar operacao de acordo com o numero de vizinhos na matrizCopia
      if (quantiaVizinhos < 2 || quantiaVizinhos > 3) {
        matrizCopia[linha][coluna] = '.';
      } else if (quantiaVizinhos == 3) {
        matrizCopia[linha][coluna] = 'x';
      } else {
        // caso o numero de vizinhos seja 2 n ha necessidade de fazer nada
        matrizCopia[linha][coluna] = matriz[linha][coluna];
      }
    }
  }
}

// calculando o jogo para o tipo de vizinhanca N
void calcularNeumann(char ** matriz, char** matrizCopia, Jogo jogoAtual){
  int quantiaVizinhos = 0;
  int ultimaLinha = jogoAtual.nLinhas-1;
  int ultimaColuna = jogoAtual.nColunas-1;

  int cima;
  int cima2;
  int baixo;
  int baixo2;
  int direita;
  int direita2;
  int esquerda;
  int esquerda2;


  //iterando sobre a matriz original e atualizando na matrizCopia
  for (int linha = 0; linha < jogoAtual.nLinhas; linha++) {
    for (int coluna = 0; coluna < jogoAtual.nColunas; coluna++) {
      quantiaVizinhos = 0;
      //descobrindo a quantia de vizinhos de cada celula

      //controlando os problemas dos cantos
      if (linha == 0) {
        cima = ultimaLinha;
        cima2 = ultimaLinha - 1;
        baixo = linha + 1;
        baixo2 = linha + 2;
      } else if (linha == 1) {
        cima = linha - 1;
        cima2 = ultimaLinha;
        baixo = linha + 1;
        baixo2 = linha + 2;
      } else if (linha == ultimaLinha) {
        cima = linha - 1;
        cima2 = linha - 2;
        baixo = 0;
        baixo2 = 1;
      } else if (linha == ultimaLinha-1) {
        cima = linha - 1;
        cima2 = linha - 2;
        baixo = linha + 1;
        baixo2 = 0;
      } else {
        cima = linha - 1;
        cima2 = linha - 2;
        baixo = linha + 1;
        baixo2 = linha + 2;
      }
      if (coluna == 0) {
        esquerda = ultimaColuna;
        esquerda2 = ultimaColuna-1;
        direita = coluna + 1;
        direita2 = coluna + 2;
      } else if (coluna == 1) {
        esquerda = 0;
        esquerda2 = ultimaColuna;
        direita = coluna + 1;
        direita2 = coluna + 2;
      } else if (coluna == ultimaColuna) {
        esquerda = coluna - 1;
        esquerda2 = coluna - 2;
        direita = 0;
        direita2 = 1;
      } else if (coluna == ultimaColuna-1) {
        esquerda = coluna - 1;
        esquerda2 = coluna - 2;
        direita = coluna + 1;
        direita2 = 0;
      } else {
        esquerda = coluna - 1;
        esquerda2 = coluna - 2;
        direita = coluna + 1;
        direita2 = coluna + 2;
      }

      //verificando os 8 vizinhos

      // posicao imediatamente acima
      if (matriz[cima][coluna] == 'x') {
        quantiaVizinhos++;
      }
      //posicao 2x acima
      if (matriz[cima2][coluna] == 'x') {
        quantiaVizinhos++;
      }
      // posicao imediatamente abaixo
      if (matriz[baixo][coluna] == 'x') {
        quantiaVizinhos++;
      }
      //posicao 2x abaixo
      if (matriz[baixo2][coluna] == 'x') {
        quantiaVizinhos++;
      }
      //posicao imediatamente a esquerda
      if (matriz[linha][esquerda] == 'x') {
        quantiaVizinhos++;
      }
      //posicao 2x a esquerda
      if (matriz[linha][esquerda2] == 'x') {
        quantiaVizinhos++;
      }
      //posicao imediatamente a direita
      if (matriz[linha][direita] == 'x') {
        quantiaVizinhos++;
      }
      //posicao 2x a direita
      if (matriz[linha][direita2] == 'x') {
        quantiaVizinhos++;
      }

      // realizar operacao de acordo com o numero de vizinhos na matrizCopia
      if (quantiaVizinhos < 2 || quantiaVizinhos > 3) {
        matrizCopia[linha][coluna] = '.';
      } else if (quantiaVizinhos == 3) {
        matrizCopia[linha][coluna] = 'x';
      } else {
        // caso o numero de vizinhos seja 2 n ha necessidade de fazer nada
        matrizCopia[linha][coluna] = matriz[linha][coluna];
      }
    }
  }
}
