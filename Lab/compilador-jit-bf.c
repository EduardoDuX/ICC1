#include "stdio.h"
#include "stdlib.h"

int main(int argc, char const *argv[]) {
  FILE * fp = fopen("jit-compilado.c", "w");
  //imprimindo cabeçalho e declaração da main
  fprintf(fp, "#include <stdio.h>\n\nint main(){\nchar mem[30000];\nint i = 0;\nfor (int j = 0; j < 30000; j++) {mem[j] = 0;}\n");
  //imprimindo cada funcao dependendo da instrução recebida em BF
  char caractere;
  do{
    caractere = getchar();
    switch (caractere) {
      case 43:
        fprintf(fp, "mem[i]++;\n");
        break;
      case 45:
        fprintf(fp, "mem[i]--;\n");
        break;
      case 62:
        fprintf(fp, "i++;\n");
        break;
      case 60:
        fprintf(fp, "i--;\n");
        break;
      case 46:
        fprintf(fp, "putchar(mem[i]);\n");
        break;
      case 91:
        fprintf(fp, "while (mem[i]) {\n");
        break;
      case 93:
        fprintf(fp, "}\n");
        break;

    }
  } while (caractere != EOF);
  //imprimindo o código final e fechando as chaves para main()
  fprintf(fp, "printf(\"\\n\")\n;for (int j = 0; j < 30000; j++) {if (mem[j] != 0) {printf(\"%%d \", mem[j]);}}printf(\"\\n\");}\n");
  fclose(fp);

  //compilando e rodando o programa
  system("gcc jit-compilado.c -o jit-exe");
  system("./jit-exe");

  return 0;
}
