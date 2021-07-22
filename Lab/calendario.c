#include "stdio.h"

int main(int argc, char const *argv[]) {
  int dia;
  scanf("%d", &dia);

  printf("         Abril 2021         \n");
  printf(" Do  Se  Te  Qu  Qu  Se  Sa \n");
  printf("                ");
  for (int i = 1; i < 31; i++) {
    if (i == dia) {
      if (i == 3 || i == 10 || i == 17 || i == 24|| i == 30) {
        printf("(%2d)\n", i);
      }else{
        printf("(%2d)", i);
      }
    }else{
      if (i == 3 || i == 10 || i == 17 || i == 24 || i == 30) {
        printf(" %2d \n", i);
      }else{
        printf(" %2d ", i);
      }
    }
  }


  return 0;
}
