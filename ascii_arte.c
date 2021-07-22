#include "stdio.h"
#include "stdlib.h"
#include "string.h"

typedef struct arte_t{
  char ** matriz;
  int altura;
  int largura;
} Arte;

char * readline();
void enquadra_arte(char *, int, int);
void pintarArte(Arte, char, int, int);
void imprimirArte(Arte);
void salvarArte(Arte, FILE *);

int main(int argc, char const *argv[]) {

  //lendo o nome do arquivo e abrindo
  char *nomeArquivo = readline();
  FILE * arquivo = fopen(nomeArquivo, "r");
  if (arquivo == NULL) {
    exit(0);
  }

  //lendo a arte do arquivo
  char input = 0;
  Arte arte;
  arte.matriz = NULL;
  arte.altura = 0;
  arte.largura = 0;
  do{
    arte.matriz = realloc(arte.matriz, sizeof(char *) * (arte.altura+1));
    arte.matriz[arte.altura] = NULL;
    arte.largura = 0;
    do {
      input = fgetc(arquivo);
      if (input != EOF) {
        arte.matriz[arte.altura] = realloc(arte.matriz[arte.altura], sizeof(char) * (arte.largura+1));
        arte.matriz[arte.altura][arte.largura] = input;
        arte.largura++;
      }
    } while (input != '\n' && input != EOF);
  arte.altura++;
  }while(input != EOF);

  //fechando o arquivo e imprimindo a arte inicial
  fclose(arquivo);
  printf("Arte inicial:\n");
  imprimirArte(arte);

  //lendo a quantidade de preenchimentos; realizando eles e impirmindo o resultado
  int quantiaPreenchimentos;
  scanf("%d\n", &quantiaPreenchimentos);
  for (int i = 0; i < quantiaPreenchimentos; i++) {
    char caractere;
    int linha;
    int coluna;
    scanf("%c %d %d\n", &caractere, &linha, & coluna);
    pintarArte(arte, caractere, linha, coluna);
    printf("\nArte apos a etapa %i:\n", i);
    imprimirArte(arte);
  }

  //salvando a arte final no arquivo
  arquivo = fopen(nomeArquivo, "w");
  salvarArte(arte, arquivo);
  fclose(arquivo);

  //enquadrando a arte
  printf("\nArte enquadrada:\n");
  enquadra_arte(nomeArquivo, arte.altura, arte.largura);

  //liberando memoria e finalizando
  free(nomeArquivo);
  for (int i = 0; i < arte.altura; i++) {
    free(arte.matriz[i]);
  }
  free(arte.matriz);
  return 0;
}


void pintarArte(Arte arte, char caractere, int linha, int coluna){
  char substutir = arte.matriz[linha][coluna];
  arte.matriz[linha][coluna] = caractere;
  int cima = linha - 1;
  int baixo = linha + 1;
  int direita = coluna + 1;
  int esquerda = coluna -1;

  //chamando para o caractere acima
  if (cima >= 0 && arte.matriz[cima][coluna] == substutir) {
    pintarArte(arte, caractere, cima, coluna);
  }
  //chamando para o caractere abaixo
  if (baixo < arte.altura && arte.matriz[baixo][coluna] == substutir) {
    pintarArte(arte, caractere, baixo, coluna);
  }
  //chamando para o caractere a direita
  if (direita < arte.largura && arte.matriz[linha][direita] == substutir) {
    pintarArte(arte, caractere, linha, direita);
  }
  //chamando para o caractere a esquerda
  if (esquerda >= 0 && arte.matriz[linha][esquerda] == substutir) {
    pintarArte(arte, caractere, linha, esquerda);
  }
}


void salvarArte(Arte arte, FILE * arquivo){
  for (int i = 0; i < arte.altura; i++) {
    for (int j = 0; j < arte.largura; j++) {
      fprintf(arquivo, "%c", arte.matriz[i][j]);
    }
    if (i != arte.altura-1) {
      fprintf(arquivo, "\n");
    }
  }

}


void imprimirArte(Arte arte) {
  for (int i = 0; i < arte.altura; i++) {
    for (int j = 0; j < arte.largura; j++) {
      printf("%c", arte.matriz[i][j]);
    }
    printf("\n");
  }
}


char *readline(){
  char caractere;
  int n = 0;
  char *linha = malloc(sizeof(char));
  //Lê cada caractere e aloca um espaço de memória para ele
  while ((caractere = getchar()) != '\n' && caractere != EOF) {
      // lidando com finais de linha para arquivos escritos em Windows
      if (caractere != '\r') {
        linha = realloc(linha, (n+1) * sizeof(char));
        *(linha + n) = caractere;
        n++;
      }
  }
  //Finaliza a string colocando o '\0' no final
  linha = realloc(linha, (n+1) * sizeof(char));
  *(linha + n) = '\0';
  return linha;
}


void enquadra_arte(
	char *nome_do_arquivo_da_arte,
	int  altura_do_quadro,
	int  largura_do_quadro
) {
	FILE *f_arte_ptr = fopen(nome_do_arquivo_da_arte, "r");
	if (f_arte_ptr == NULL) {
		printf(
			"Erro na abertura do arquivo, "
			"Você esqueceu de fechar o arquivo antes? "
			"Ou deu free na string com o nome sem querer?\n"
		);

		exit(EXIT_FAILURE);
	}

	int qtd_espc_comeco;
	const char *apoio;
	if (largura_do_quadro % 2 == 0) {
		qtd_espc_comeco = largura_do_quadro / 2;
		apoio           = "/\\";
	} else {
		qtd_espc_comeco = largura_do_quadro / 2 + 1;
		apoio           = "Ʌ";
	}

	for (int i = 0; i < qtd_espc_comeco; i++) printf(" ");
	printf("%s\n", apoio);

	printf("╭");
	for (int i = 0; i < largura_do_quadro; i++) printf("—");
	printf("╮\n");

	for (int i = 0; i < altura_do_quadro; i++) {
		printf("|");
		for (int j = 0; j < largura_do_quadro; j++) {
			char pixel_atual = fgetc(f_arte_ptr);
			printf("%c", pixel_atual);
		}
		printf("|");

		char quebra = fgetc(f_arte_ptr);
		if (quebra != EOF) printf("%c", quebra);
	};
	fclose(f_arte_ptr);

	printf("\n╰");
	for (int i = 0; i < largura_do_quadro; i++) printf("—");
	printf("╯\n");
}
