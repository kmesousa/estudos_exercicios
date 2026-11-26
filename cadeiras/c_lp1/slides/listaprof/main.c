#include "func.h"
#include <stdio.h>

int main() {
    no *lista = NULL;

    inserirInicioLista(&lista, 1);
    inserirInicioLista(&lista, 2);
    inserirInicioLista(&lista, 3);

    printLista(lista);

    int busca;
    scanf("%d", &busca);
    no *encontrado = buscarNaLista(lista, busca);
    if (encontrado!=NULL) {
        printf("Encontrei %d", encontrado->dado);
    }
    else {
        printf("Não encontrei nada");
    }

    desalocarLista(lista);
    return 0;
}