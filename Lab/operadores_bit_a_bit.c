#include <stdio.h>

int main(int argc, char const *argv[]) {
  int a, b;
  scanf("%i %i",&a, &b );

  printf("%i\n", a&b);
  printf("%i\n", a|b);
  printf("%i\n", a^b);
  printf("%i\n", ~a);
  printf("%i\n", ~b);
  printf("%i\n", a>>2);
  printf("%i\n", b<<2);

  return 0;
}
