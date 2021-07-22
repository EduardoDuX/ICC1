#include "stdio.h"
#include "stdlib.h"
#include "string.h"

typedef struct musica{
  char *nome;
  int tamanhoNomeMusica;
  char *artista;
  int tamanhoNomeArtista;
  int duracao;
} Musica;

typedef struct playlist{
  char *nome;
  int tamanhoNomePlaylist;
  Musica * musicas;
  int nMusicas;
} Playlist;

char *readline();
Musica *addMusica(Musica *, int *);
void listarMusicas(Playlist *, Musica *, int);
void salvarPlaylist(Playlist*, char *);
Playlist *carregarPlaylist(char *);
void binaryToNum(char *);

void binaryToNum(char *binFilename) {
    FILE *fp = fopen(binFilename, "rb");

    double binValue = 0;
    double accumulator = 0.01;
    char ch;
    while (fread(&ch, sizeof(char), 1, fp)) {
        binValue += (double) ch * accumulator;
        accumulator += 0.01;
    }

    fclose(fp);
    printf("%lf\n", binValue);
}


Playlist * carregarPlaylist(char* nomeArquivo){
  Playlist *playlist = malloc(sizeof(Playlist));
  FILE *fp = fopen(nomeArquivo, "rb");

  //verificando se o arquivo existe realmente
  if (fp == NULL) {
    printf("Arquivo %s nao existe.\n", nomeArquivo);
    exit(1);
  }

  //lendo o nome da playlist e a quantidade de musicas

  fread(&(playlist->tamanhoNomePlaylist), sizeof(int), 1, fp);
  playlist->nome = malloc(sizeof(char) * playlist->tamanhoNomePlaylist);
  fread(playlist->nome, sizeof(char), playlist->tamanhoNomePlaylist, fp);
  fread(&playlist->nMusicas, sizeof(int), 1, fp);

  //lendo as musicas
  playlist->musicas = malloc(sizeof(Musica)* playlist->nMusicas);
  for (int i = 0; i < playlist->nMusicas; i++) {

    //lendo a musica
    fread(&(playlist->musicas[i].tamanhoNomeMusica), sizeof(int), 1, fp);
    playlist->musicas[i].nome = malloc(sizeof(char)* playlist->musicas[i].tamanhoNomeMusica);
    fread(playlist->musicas[i].nome, sizeof(char), playlist->musicas[i].tamanhoNomeMusica, fp);

    //lendo o artista
    fread(&(playlist->musicas[i].tamanhoNomeArtista), sizeof(int), 1, fp);
    playlist->musicas[i].artista = malloc(sizeof(char)* playlist->musicas[i].tamanhoNomeArtista);
    fread(playlist->musicas[i].artista, sizeof(char), playlist->musicas[i].tamanhoNomeArtista, fp);

    //lendo a Duracao
    fread(&(playlist->musicas[i].duracao), sizeof(int), 1, fp);
  }

  printf("Playlist %s carregada com sucesso.\n", nomeArquivo);

  fclose(fp);
  binaryToNum(nomeArquivo);
  return playlist;
}

void salvarPlaylist(Playlist * playlist, char * nomeArquivo){
  FILE *fp = fopen(nomeArquivo, "wb");
  //escrevendo o nome da playlist e a quantidade de musicas
  fwrite(&(playlist->tamanhoNomePlaylist), sizeof(int), 1, fp);
  fwrite(playlist->nome, sizeof(char), playlist->tamanhoNomePlaylist, fp);
  fwrite(&(playlist->nMusicas), sizeof(int), 1, fp);

  //escrevendo as informacoes de cada musica
  for (int i = 0; i < playlist->nMusicas; i++) {

    //escrevendo o nome da musica
    fwrite(&(playlist->musicas[i].tamanhoNomeMusica), sizeof(int), 1, fp);
    fwrite(playlist->musicas[i].nome, sizeof(char), playlist->musicas[i].tamanhoNomeMusica, fp);

    //escrevendo o nome do artista
    fwrite(&(playlist->musicas[i].tamanhoNomeArtista), sizeof(int), 1, fp);
    fwrite(playlist->musicas[i].artista, sizeof(char), playlist->musicas[i].tamanhoNomeArtista, fp);

    //escrevendo a duracao
    fwrite(&(playlist->musicas[i].duracao), sizeof(int), 1, fp);
  }

  printf("Playlist %s salva com sucesso.\n", nomeArquivo);

  fclose(fp);
  binaryToNum(nomeArquivo);
}

void listarMusicas(Playlist * playlist, Musica * tocando,int tocandoControle){
  //apenas imprime a musica com a formatação especificada
  printf("---- Playlist: %.*s ----\n", playlist->tamanhoNomePlaylist, playlist->nome);
  printf("Total de musicas: %d\n\n", playlist->nMusicas);
  for (int i = 0; i < playlist->nMusicas; i++) {
    if ((playlist->musicas+i) == tocando+tocandoControle) {
      printf("=== NOW PLAYING ===\n");
    }
    printf("(%d). '%.*s'\n", i+1, playlist->musicas[i].tamanhoNomeMusica, (playlist->musicas+i)->nome);
    printf("Artista: %.*s\n", playlist->musicas[i].tamanhoNomeArtista, (playlist->musicas+i)->artista);
    printf("Duracao: %d segundos\n\n", (playlist->musicas+i)->duracao);
  }
}

Musica *addMusica(Musica *musicas, int * nMusicas){
  int numeroMusicas = *nMusicas;
  //lendo as informações sobre a musica
  musicas = realloc(musicas, (numeroMusicas+1) * sizeof(Musica));
  (musicas+numeroMusicas)->nome = readline();
  (musicas+numeroMusicas)->tamanhoNomeMusica = strlen((musicas+numeroMusicas)->nome);
  (musicas+numeroMusicas)->artista = readline();
  (musicas+numeroMusicas)->tamanhoNomeArtista = strlen((musicas+numeroMusicas)->artista);
  scanf("%d", &(musicas+numeroMusicas)->duracao);
  //mostrando os dados do registro da musica
  printf("Musica %s de %s adicionada com sucesso.\n", (musicas+numeroMusicas)->nome, (musicas+numeroMusicas)->artista);
  //incrementando o numero de musicas e retornando a nova lista de musicas
  numeroMusicas++;
  *nMusicas = numeroMusicas;
  return musicas;
}

//funcao readline()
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

int main(int argc, char const *argv[]) {
  Playlist *playlist = malloc(sizeof(Playlist));
  int comando = 0, tocandoControle = 0;
  Musica *tocando = playlist->musicas;
  playlist->nMusicas = 0;
  playlist->musicas = NULL;
  char * nomeArquivo;
  //Recebendo as entradas do usuário
  playlist->nome = readline();
  playlist->tamanhoNomePlaylist = strlen(playlist->nome);
  scanf("%d\n", &comando);
  //selecionando o comando especificado e operando de acordo
  while (comando != 7) {

    switch (comando) {
      case 1:
        if (playlist->nMusicas < 15) {
          //retornando o ponteiro musicas pois realloc foi utilizado nele
          playlist->musicas = addMusica(playlist->musicas, &playlist->nMusicas);
          // Aqui tive que fazer uma mudança no ponteiro "tocando", pois o realloc pode mudar o endereço
          tocando = playlist->musicas;
        }else {
          printf("Playlist cheia!\n");
          break;
        }
        break;
      case 2:
        //com certeza existe uma maneira melhor de controlar o ponteiro tocando do que um tocandoControle,
        //mas por causa do realloc eu só consegui pensar nessa para funcionar
        listarMusicas(playlist, tocando, tocandoControle);
        break;
      case 3:
        tocandoControle++;
        break;
      case 4:
        tocandoControle--;
        break;
      case 5:
        nomeArquivo = readline();
        salvarPlaylist(playlist, nomeArquivo);
        free(nomeArquivo);
        break;
      case 6 :
        //limpando a memoria da playlist atual
        for (int i = 0; i < playlist->nMusicas; i++) {
          free(playlist->musicas[i].nome);
          free(playlist->musicas[i].artista);
        }
        free(playlist->musicas);
        free(playlist->nome);
        free(playlist);
        nomeArquivo = readline();
        playlist = carregarPlaylist(nomeArquivo);
        free(nomeArquivo);
        tocandoControle = 0;
        tocando = playlist->musicas;
        break;
      case 7:
        exit(0);
    }
    scanf("%d\n", &comando);
  }

  //limpando memória
  for (int i = 0; i < playlist->nMusicas; i++) {
    free(playlist->musicas[i].nome);
    free(playlist->musicas[i].artista);
  }
  free(playlist->musicas);
  free(playlist->nome);
  free(playlist);
  return 0;
}
