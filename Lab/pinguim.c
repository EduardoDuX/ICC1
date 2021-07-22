#include "stdio.h"
#define TESTESAIR if (rodada == n + 1) {break;}

int main(int argc, char const *argv[]) {
  int n, m, p;
  scanf("%d %d %d", &n, &m, &p);

  int rodada = 1, i = 1;

  if (p == m) {
    p = 0;
  }

  while (i) {

    //numero de pinguins
    for (int v = 0; v < i; v++) {
      TESTESAIR

      if (i == 1 && p == 1) {
        printf("1 pinguim\n");
      } else if (rodada % m == p){
        printf("%d pinguins\n", i);
      }
      rodada++;
    }
    TESTESAIR
    //no gelo
    for (int v = 0; v < i; v++) {
      TESTESAIR

      if (rodada % m == p) {
        printf("no gelo\n");
      }
      rodada++;
    }
    TESTESAIR
    //uhuu!
    for (int v = 0; v < i; v++) {
      TESTESAIR

      if (rodada % m == p) {
        printf("uhuu!\n");
      }
      rodada++;
    }
    TESTESAIR
    i++;
  }
  return 0;
}
