typedef struct _no_ {
    int dado; //troca na hora que precisar
    struct _no_ *prox;
}no;

no *criarNo(int dado);
void inserirInicioLista(no **lista, int dado);
no *buscarNaLista(no *lista, int dado);
void desalocarLista(no *lista);
void printLista(no *lista);