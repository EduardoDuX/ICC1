#include "stdio.h"
#include "ctype.h"

int main(int argc, char const *argv[]) {
  int rotor1[26];
  int rotor2[26];
  int rotor3[26];
  int posicao1;
  int posicao2;
  int posicao3;

  int alfabeto[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};

  scanf("%*[^\r\n]s"); // Ignora tudo até o final da linha
  scanf("%*[\r\n]s"); // Ignora o pula linha
  for (int i = 0; i < 26; i++) {
    scanf("%d ", &rotor1[i]);
  }
  scanf("%*[\r\n]s"); // Ignora o pula linha
  for (int i = 0; i < 26; i++) {
    scanf("%d ", &rotor2[i]);
  }
  scanf("%*[\r\n]s"); // Ignora o pula linha
  for (int i = 0; i < 26; i++) {
    scanf("%d ", &rotor3[i]);
  }
  scanf("%*[\r\n]s"); // Ignora o pula linha
  scanf("%*[^\r\n]s"); // Ignora tudo até o final da linha
  scanf("%*[\r\n]s"); // Ignora o pula linha

  char letra = 0;
  int codigo = 0;
  int controleRotor1 = 0;
  int controleRotor2 = 0;

  while (scanf("%c", &letra) != EOF){
    //impressão das letras
    if ((letra <= 90 && letra >= 65) || (letra <= 122 && letra >= 97)) {
      if (letra <= 90) {
        codigo = (int)letra - 65;
        printf("%c", toupper(alfabeto[rotor3[rotor2[rotor1[codigo]]]]));
      }
      else {
      codigo = (int)letra - 97;
      printf("%c", alfabeto[rotor3[rotor2[rotor1[codigo]]]]);
      }

    //rotacinando os rotores

    //1
    posicao1 = rotor1[0];
    for (int i = 0; i < 26; i++) {
      rotor1[i] = rotor1[ i + 1 ];
    }
    controleRotor1++;
    rotor1[25] = posicao1;
    //2
    if (controleRotor1 % 26 == 0 && controleRotor1 != 0 ) {
      controleRotor1 = 0;
      posicao2 = rotor2[0];
      for (int i = 0; i < 26; i++) {
        rotor2[i] = rotor2[ i + 1 ];
      }
      controleRotor2++;
      rotor2[25] = posicao2;
    }
    //3
    if (controleRotor2 % 26 == 0 && controleRotor2 != 0 ) {
      controleRotor2 = 0;
      posicao3 = rotor3[0];
      for (int i = 0; i < 26; i++) {
        rotor3[i] = rotor3[ i + 1 ];
      }
      rotor3[25] = posicao3;
    }

    } else {
      printf("%c", letra);
    }
  }
  return 0;
}
