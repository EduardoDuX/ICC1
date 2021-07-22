#include "stdio.h"

void imprimeFrame(char[32][65]);
void calculaFisica(char[32][65]);

char matriz[32][65];

void imprimeFrame(char matriz[32][65]){
  for (int y = 0; y < 32; y++) {
    printf("%s\n", matriz[y]);
  }
}

void calculaFisica(char matriz[32][65]){
  char matrizCopia[32][65];
  int elementoCopia;
  //copiando a matriz
  for (int y = 0; y < 32; y++) {
    for (int x = 0; x < 64; x++) {
      matrizCopia[y][x] = matriz[y][x];
    }
  }
  //simulando a fisica para cada particula da matriz copiada
  for (int y = 0; y < 32; y++) {
    for (int x = 0; x < 64; x++) {
      switch (matriz[y][x]) {
        //areia
        case '#':
        if (matriz[y+1][x] == '~' || matriz[y+1][x] == ' ') {
          //posicao imediatamente abaixo
          elementoCopia = matrizCopia[y][x];
          matrizCopia[y][x] = matrizCopia[y+1][x];
          matrizCopia[y+1][x] = elementoCopia;
        } else if (matriz[y+1][x-1] == '~' || matriz[y+1][x-1] == ' ') {
          //posicao abaixo e a esquerda
          elementoCopia = matrizCopia[y][x];
          matrizCopia[y][x] = matrizCopia[y+1][x-1];
          matrizCopia[y+1][x-1] = elementoCopia;
        }else if (matriz[y+1][x+1] == '~' || matriz[y+1][x+1] == ' ') {
          //posicao abaixo e a direita
          elementoCopia = matrizCopia[y][x];
          matrizCopia[y][x] = matrizCopia[y+1][x+1];
          matrizCopia[y+1][x+1] = elementoCopia;
        }
          break;
        //agua
        case '~':
        if (matriz[y+1][x] == ' ') {
          //posicao imediatamente abaixo
          elementoCopia = matrizCopia[y][x];
          matrizCopia[y][x] = matrizCopia[y+1][x];
          matrizCopia[y+1][x] = elementoCopia;
        } else if (matriz[y+1][x-1] == ' ') {
          //posicao abaixo e a esquerda
          elementoCopia = matrizCopia[y][x];
          matrizCopia[y][x] = matrizCopia[y+1][x-1];
          matrizCopia[y+1][x-1] = elementoCopia;
        }else if (matriz[y+1][x+1] == ' ') {
          //posicao abaixo e a direita
          elementoCopia = matrizCopia[y][x];
          matrizCopia[y][x] = matrizCopia[y+1][x+1];
          matrizCopia[y+1][x+1] = elementoCopia;
        } else if (matriz[y][x-1] == ' ') {
          //posicao esquerda
          elementoCopia = matrizCopia[y][x];
          matrizCopia[y][x] = matrizCopia[y][x-1];
          matrizCopia[y][x-1] = elementoCopia;
        }else if (matriz[y][x+1] == ' ') {
          //posicao direita
          elementoCopia = matrizCopia[y][x];
          matrizCopia[y][x] = matrizCopia[y][x+1];
          matrizCopia[y][x+1] = elementoCopia;
        }
          break;
        //cimento
        case '@':
        //faça nada
          break;
        //ar
        case ' ':
        //faça nada
          break;
      }
    }
  }
  //copiando os valores de volta para a matriz original
  for (int y = 0; y < 32; y++) {
    for (int x = 0; x < 64; x++) {
      matriz[y][x] = matrizCopia[y][x];
    }
  }
}


int main(int argc, char const *argv[]) {
  char nova_particula;
  int n_frames, frame, x, y;
  //preenchendo a matriz com ar e terminando cada linha com \0
  for (int y = 0; y < 32; y++) {
    for (int x = 0; x < 65; x++) {
      if (x != 64) {
        matriz[y][x] = ' ';
      } else {
        matriz[y][x] = '\0';
      }
    }
  }

  scanf("%d", &n_frames);

  int contador = 0;
  while (contador < n_frames) {

          // `scanf` retorna EOF quando chega ao fim da entrada.
          int n_lido = scanf(" %d: %d %d %c", &frame, &x, &y, &nova_particula);

          // Se não há mais partículas a serem criadas, continue até o final
          // da simulação.
          if (n_lido == EOF) {
                  frame = n_frames;
          }

          // Calcula todos os frames até o próximo frame onde queremos criar
          // uma partícula.
          while (contador < frame) {
                  printf("frame: %d\n", contador + 1);
                  /* Seu código de imprimir a matriz */
                  imprimeFrame(matriz);
                  /* Seu código de calcular a física */
                  calculaFisica(matriz);
                  contador++;
          }

          // Se há uma particula a ser criada, crie ela.
          if (n_lido != EOF) {
                  matriz[y][x] = nova_particula;
          }
  }
  return 0;
}
