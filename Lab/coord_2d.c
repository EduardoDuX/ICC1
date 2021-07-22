#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {
  int i =0;
  char movimento;
  signed int x =0;
  signed int y =0;

  while (i < 6) {
    scanf("%c", &movimento);
    switch (movimento) {
      case 'W':
      y++;
      break;
      case 'S':
      y--;
      break;
      case 'D':
      x++;
      break;
      case 'A':
      x--;
      break;
    }

    i++;
  }
  printf("%i %i\n", x, y );
  return 0;
}
