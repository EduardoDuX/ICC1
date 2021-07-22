#include <stdio.h>

int main(int argc, char const *argv[]) {
  float a;
  char op;
  float b;
  float c;

  scanf("%f %c %f", &a, &op, &b);

  switch (op) {
    case '+':
      c = a + b;
      printf("%lf\n", c);
      break;
    case '-':
      printf("%.6lf\n", a - b);
      break;
    case '/':
      printf("%.6lf\n", a / b);
      break;
    case '*':
      printf("%.6lf\n", a * b);
      break;
    case '%':
      printf("%.6lf\n", a/b * 100);
      break;
  }
  return 0;
}
