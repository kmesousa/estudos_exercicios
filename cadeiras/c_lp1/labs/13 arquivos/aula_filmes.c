#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    int id;
    char * nome;
    int duracao;
    enum Genero {ACAO, DRAMA, SCIFI, COMEDIA, TERROR};
} Filme;

Filme *buscar_filme_por_id (int id) {
    return NULL;
}

bool remover_filme_por_id (int id) {

}

bool atualizar_dados_por_id (int id) { //como fornecer qual dado sera alterado??

}

Filme* buscar_por_qualquer_campo (); //nao sei como seria, nem se seria só uma funcao ou varias aiii

int main () {
    return 0;
}