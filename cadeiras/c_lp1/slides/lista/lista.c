#include <stdio.h>
#include <stdlib.h>
#include "lista.h"

Node *criarNode (int dado) {
    Node *new = (Node *) malloc (sizeof(Node));
    if (new==NULL) return;
    new->prox = NULL;
    return new;
}

void inserirInicioLista(Node **lista, int dado) { //lista é a head
    Node *new = criarNode(dado);
}

// void inserirInicioLista(no **lista, int dado) {

//     no *novo = criarNo(dado);
//     if (*lista == NULL)
//         *lista= novo;
//     else {
//         novo->prox = *lista;
//         *lista = novo;
//     }
// }

Node *buscarNaLista (Node *head, int dado) {
    Node *tmp = head;
    while (tmp != NULL) {

    }
}

void printLista (Node *lista) {
    Node * tmp = lista;
    while (tmp != NULL) {

    }
}



void desalocarLista (Node *head) {
    //pode ou começar pela frente ou por trás
    Node *tmp;
    if (head == NULL) return;

    while (head->prox != NULL) {
        tmp = head->prox;
        free(head);
        head = tmp;
    }
    free(head);
}

/*funções a fazer
criar lista
buscar na lista

inserir inicio lista
inserir fim lista
inserir indice dado lista

desalocar da lista
*/

int main () {
    return 0;
}