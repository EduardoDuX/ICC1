#include <stdio.h>

int main(int argc, char const *argv[]) {
  int entrada;
  scanf("%i", &entrada);

  int byte1 = entrada & 4278190080;
  byte1 = byte1 >> 24;
  int byte2 = entrada & 16711680;
  byte2 = byte2 >> 16;
  int byte3 = entrada & 65280;
  byte3 = byte3 >> 8;
  int byte4 = entrada & 255;

  printf("%c%c%c%c\n", byte1, byte2, byte3, byte4);
  return 0;
}
