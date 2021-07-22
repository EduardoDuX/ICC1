#include "stdio.h"

int main(int argc, char const *argv[]) {
  double a, b, c, d, min, media;

  scanf("%lf %lf %lf %lf", &a , &b , &c , &d);



  if (a <= b && a <= c && a <= d){
    min = a;
  } else if (b <= a && b <= c && b <= d) {
    min = b;
  } else if(c <= a && c <= b && c <= d){
    min = c;
  } else {
    min = d;
  }
  media = (a + b + c + d - min)/ 3;
  printf("%.4lf\n", media);

  return 0;
}
