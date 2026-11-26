typedef struct _node_
{
    //int id; //nao serviria para nada
    int valor;
    struct _node_ *prox;
}Node;

Node *criarNode (int dado);

// no *criarNo(int dado);
// void inserirInicioLista(no **lista, int dado);
// no *buscarNaLista(no *lista, int dado);
// void desalocarLista(no *lista);
// void printLista(no *lista);