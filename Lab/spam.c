#include "stdio.h"
#include "stdlib.h"
#include "string.h"

int main(int argc, char const *argv[]) {
  char linha[256];
  int strikes = 0;

  while (fgets(linha, sizeof(linha), stdin)) {

    if (strstr(linha, "gratuito") != NULL) {
      strikes++;
    }
    if (strstr(linha, "atencao") != NULL) {
      strikes++;
    }
    if (strstr(linha, "urgente") != NULL) {
      strikes++;
    }
    if (strstr(linha, "imediato") != NULL) {
      strikes++;
    }
    if (strstr(linha, "zoombie") != NULL) {
      strikes++;
    }
    if (strstr(linha, "oferta") != NULL) {
      strikes++;
    }
    if (strstr(linha, "dinheiro") != NULL) {
      strikes++;
    }
    if (strstr(linha, "renda") != NULL) {
      strikes++;
    }
    if (strstr(linha, "fundo") != NULL) {
      strikes++;
    }
    if (strstr(linha, "limitado") != NULL) {
      strikes++;
    }
    if (strstr(linha, "ajuda") != NULL) {
      strikes++;
    }
    if (strstr(linha, "SOS") != NULL) {
      strikes++;
    }
    if (strikes > 1) {
      printf("Spam\n");
      exit(0);
    }
    if (strlen(linha) > 77) {
      printf("Spam\n");
      exit(0);
    }

    }
    printf("Inbox\n");
  return 0;
}
