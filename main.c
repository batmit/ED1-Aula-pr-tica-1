#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "pokemon.h"

int main(){

    char nomeAux[20];
    char tipoAux[20];
    int pcAux;
    Estoque *lista;

    lista = malloc(sizeof(Estoque) * 1);
    lista->n = 1;

    do{
        scanf("%s", nomeAux);
        if(strcmp(nomeAux, "0") == 0)
            break;
        scanf("%s", tipoAux);
        scanf("%d", &pcAux);

        lista->n = lista->n + 1;

        lista->estoque = realloc(lista->estoque, sizeof(Estoque) * lista->n);//(*lista).estoque

        strcpy(lista->estoque[lista->n - 1].nome, nomeAux);
        strcpy(lista->estoque[lista->n - 1].tipo, tipoAux);
        lista->estoque[lista->n - 1].pc = pcAux;

    }while(1);

/*
    printf("Maior PC por tipo:\n");
    mostrarMaioresPorTipo(&lista);

    printf("Repetidos:\n");
    mostrarRepetidos(&lista);

    liberarEstoque(&lista);
*/
    return 0;
}