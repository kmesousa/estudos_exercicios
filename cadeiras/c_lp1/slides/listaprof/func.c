#include "func.h"
#include <stdlib.h>
#include <stdio.h>

no *criarNo(int dado) {
    no *novo = (no *) malloc(sizeof(no));
    if (novo == NULL) return NULL;
    novo->prox= NULL;
    novo->dado = dado;
    return novo;
}

void inserirInicioLista(no **lista, int dado) {

    no *novo = criarNo(dado);
    if (*lista == NULL)
        *lista= novo;
    else {
        novo->prox = *lista;
        *lista = novo;
    }
}

no *buscarNaLista(no *cabeca, int dado) {
    no *tmp = cabeca;
    while (tmp != NULL) {
        if (tmp->dado == dado)
            return tmp;
        tmp = tmp->prox;
    }
    return NULL;

}
void desalocarLista(no *cabeca) {
    no *tmp;
    if (cabeca ==NULL) return;

    while (cabeca->prox!=NULL) {
        tmp = cabeca->prox;
        free(cabeca);
        cabeca = tmp;
    }
    free(cabeca);

}

void printLista(no *lista) {
    no *tmp = lista;
    while (tmp != NULL) {
        printf("%d - ", tmp->dado);
        tmp = tmp->prox;
    }
}
