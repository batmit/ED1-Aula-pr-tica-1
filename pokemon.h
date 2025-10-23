#ifndef POKEMON_H
#define POKEMON_H

typedef struct{
    char nome[20];
    char tipo[20];
    int pc;
} Pokemon;

typedef struct{
    Pokemon *estoque;
    int n;
} Estoque;


void liberarEstoque(Estoque *lista);
void mostrarMaioresPorTipo(Estoque *lista);
void mostrarRepetidos(Estoque *lista);

#endif