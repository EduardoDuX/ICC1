#include "stdio.h"
#include "stdlib.h"
#include "string.h"

// nao comentei muito as funcoes pois elas sao apenas operacoes simples de entrada e saida

// atributos
typedef struct stats_t {
  int hp;
  int ataque;
  int defesa;
  int ataqueEspecial;
  int defesaEspecial;
  int velocidade;
} Stats;

// ataques
typedef struct ataque_t {
  char nome[20];
  int poder;
  float acuracia;
  char classe;
} Ataque;

//pokemons
typedef struct pokemon_t {
  char nome[50];
  char tipoPrimario[20];
  char tipoSecundario[20];
  Stats atributos;
  Ataque ataques[4];
} Pokemon;

void adicionarPokemon(Pokemon *, int);
void adicionarAtaque(Pokemon * );
void imprimirPokemon(Pokemon *);
void imprimirAtaque(Pokemon *);

int main(int argc, char const *argv[]) {
  int comando = 0;
  Pokemon * pokemons = NULL;
  int nPokemons = 0;

  //lendo operacoes ate o 0
  do {
    scanf("%d\n", &comando);
    switch (comando) {
      //operacao adicionar pokemon
      case 1:
        pokemons = realloc(pokemons, (nPokemons+1) * sizeof(Pokemon));
        adicionarPokemon(pokemons, nPokemons);
        nPokemons++;
        break;
      //operacao adicionar ataque
      case 2:
        adicionarAtaque(pokemons);
        break;
      //operacao imprimir um pokemon
      case 3:
        imprimirPokemon(pokemons);
        break;
      //operacao imprimir um ataque
      case 4:
        imprimirAtaque(pokemons);
        break;
      case 0:
        break;
    }
  } while(comando != 0);

  free(pokemons);
  return 0;
}

void adicionarPokemon(Pokemon * pokemons, int nPokemons){
  fgets(pokemons[nPokemons].nome, 50, stdin);
  pokemons[nPokemons].nome[strlen(pokemons[nPokemons].nome)-1] = '\0'; // trocando o \n por \0
  fgets(pokemons[nPokemons].tipoPrimario, 20, stdin);
  pokemons[nPokemons].tipoPrimario[strlen(pokemons[nPokemons].tipoPrimario)-1] = '\0'; // trocando o \n por \0
  fgets(pokemons[nPokemons].tipoSecundario, 20, stdin);
  pokemons[nPokemons].tipoSecundario[strlen(pokemons[nPokemons].tipoSecundario)-1] = '\0'; // trocando o \n por \0
  scanf("%d", &(pokemons[nPokemons].atributos.hp));
  scanf("%d", &(pokemons[nPokemons].atributos.ataque));
  scanf("%d", &(pokemons[nPokemons].atributos.defesa));
  scanf("%d", &(pokemons[nPokemons].atributos.ataqueEspecial));
  scanf("%d", &(pokemons[nPokemons].atributos.defesaEspecial));
  scanf("%d\n", &(pokemons[nPokemons].atributos.velocidade));
}

void adicionarAtaque(Pokemon * pokemons){
  int indiceBuscaPokemon, indiceBuscaAtaque;
  scanf("%d", &indiceBuscaPokemon);
  scanf("%d\n", &indiceBuscaAtaque);
  fgets(pokemons[indiceBuscaPokemon].ataques[indiceBuscaAtaque].nome, 20, stdin);
  pokemons[indiceBuscaPokemon].ataques[indiceBuscaAtaque]
  .nome[strlen(pokemons[indiceBuscaPokemon].ataques[indiceBuscaAtaque].nome)-1] = '\0'; // trocando o \n por \0
  scanf("%d", &(pokemons[indiceBuscaPokemon].ataques[indiceBuscaAtaque].poder));
  scanf("%f\n", &(pokemons[indiceBuscaPokemon].ataques[indiceBuscaAtaque].acuracia));
  pokemons[indiceBuscaPokemon].ataques[indiceBuscaAtaque].classe = getchar();
}

void imprimirPokemon(Pokemon * pokemons){
  int indiceBuscaPokemon = 0;
  scanf("%d", &indiceBuscaPokemon);
  printf("Nome do Pokemon: %s\n", pokemons[indiceBuscaPokemon].nome);
  printf("Tipo primario: %s\n", pokemons[indiceBuscaPokemon].tipoPrimario);
  printf("Tipo secundario: %s\n", pokemons[indiceBuscaPokemon].tipoSecundario);
  printf("Status:\n");
  printf("\tHP: %d\n", pokemons[indiceBuscaPokemon].atributos.hp);
  printf("\tAtaque: %d\n", pokemons[indiceBuscaPokemon].atributos.ataque);
  printf("\tDefesa: %d\n", pokemons[indiceBuscaPokemon].atributos.defesa);
  printf("\tAtaque Especial: %d\n", pokemons[indiceBuscaPokemon].atributos.ataqueEspecial);
  printf("\tDefesa Especial: %d\n", pokemons[indiceBuscaPokemon].atributos.defesaEspecial);
  printf("\tVelocidade: %d\n\n", pokemons[indiceBuscaPokemon].atributos.velocidade);
}

void imprimirAtaque(Pokemon * pokemons) {
  int indiceBuscaPokemon, indiceBuscaAtaque;
  scanf("%d", &indiceBuscaPokemon);
  scanf("%d", &indiceBuscaAtaque);
  printf("Nome do Ataque: %s\n", pokemons[indiceBuscaPokemon].ataques[indiceBuscaAtaque].nome);
  printf("Poder base: %d\n", pokemons[indiceBuscaPokemon].ataques[indiceBuscaAtaque].poder);
  printf("Acuracia: %f\n", pokemons[indiceBuscaPokemon].ataques[indiceBuscaAtaque].acuracia);
  printf("Classe: %c\n\n", pokemons[indiceBuscaPokemon].ataques[indiceBuscaAtaque].classe);
}
