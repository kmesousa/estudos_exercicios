#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*1) Escreva uma função que realize a busca de todas as ocorrências de uma string dentro de outra string. Use a função strstr. A string maior deve ter tamanho de 2048. Ambas as strings devem ser informadas.

b aa e aa

1 2 1 2 4 = 10

indice1 = len busca - len strstr = 9 - 7 = 2 ok

srting busca = busca[len sub - 1:]

 e aa

indice 2 = len busca - len strstr + (len string - len busca)
*/

int *buscar_ocorrencias (const char *string, const char *subString) { //retorna os indices de inicio da string 2 dentro da string 1

    //obs. strstr retorna um ponteiro para a partir de onde a string 2 começa na string 1

    if (strlen(string) < strlen(subString) || strlen(subString) == 0) return NULL;

    char *stringBusca = malloc(sizeof(char) * strlen(string) + 1);
    if (stringBusca == NULL) {
        free(stringBusca);
        return NULL;
    }
    strcpy(stringBusca, string);

    int indice;
    int *indices = malloc((strlen(stringBusca)+1) * sizeof (int));
    if (indices == NULL) {
        free(indices); free(stringBusca);
        return NULL;
    }
    int qte_ocorrencias = 0;

    char *tmp = malloc(sizeof(char) * strlen(stringBusca) + 1);
    if (tmp == NULL) {
        free(tmp); free(indices); free(stringBusca);
        return NULL;
    }

    while ((strstr(stringBusca, subString) != NULL)) {
        strcpy(tmp, strstr(stringBusca, subString));
        indice = strlen(stringBusca) - strlen(tmp) + (strlen(string) - strlen(stringBusca));

        strcpy(stringBusca, tmp + 1); //tmp + 1 aponta para o prox caractere de tmp
        indices[++qte_ocorrencias] = indice;
        //printf("%d %d\n", qte_ocorrencias, indice);
        //printf("%s | %s\n", stringBusca, tmp);
    }

    indices[0] = qte_ocorrencias; //posição 0 é a qte de ocorrencias, para saber o tamanho do vetor

    //realloc em *indices para reduzir apenas para o tamanho necessario
    int *itmp = realloc(indices, sizeof(int) * (qte_ocorrencias + 1));
    if (itmp!=NULL) { //se nao der certo envia o indices como tava
        indices = itmp;
    }

    free(stringBusca);
    free(tmp);

    return indices;
}

int *buscar_ocorrencias_pontereiros (const char *string, const char *subString) { //aplicando mais lógica de ponteiros, ao indes de manipulação de strings

    if (strlen(string) < strlen(subString) || strlen(subString) == 0) return NULL;

    int indice;
    int *indices = malloc((strlen(string)+1) * sizeof (int));
    if (indices == NULL) {
        free(indices);
        return NULL;
    }

    int qte_ocorrencias = 0;

    const char *p = string;
    while (p = strstr(p, subString)) {
        indices[++qte_ocorrencias] = strlen(string) - strlen(p);
        p++;
    }

    indices[0] = qte_ocorrencias;
    free(p);
    return indices; 
}

void imprimir_destacando_ocorrencias (const char *string, const char *substring) {
    int *indices = buscar_ocorrencias_pontereiros(string, substring);
    if (indices == NULL) {
        printf("falha");
        return;
    }

    int qte_ocorrencias = indices[0];
    int tam_sub = strlen(substring);
    int fim = -1;

    printf("qte ocorrencias : %d\n", qte_ocorrencias);
    for (int i = 1; i < qte_ocorrencias ; i ++) {
        printf("[%d] %d\n", i, indices[i]);

    }

    for (int i = 0; i < strlen(string); i++) {

        for (int j = 1; j < qte_ocorrencias; j++) {
            if (indices[j] == i) {

                printf("[");
                fim = i + tam_sub - 1;
                break;
            }
        }

        printf("%c", string[i]);
        if (i == fim) printf("]");
    }

    free(indices);
}

/*2) Crie uma agenda em C para armazenar telefones de n pessoas (n entrado pelo usuário).
Crie uma função void addTelefone(int *agenda, int numero, int* contador); que adiciona um número ao 1º espaço em branco da agenda
a. dica: utilize um contador passado por referência, para guardar o nº de registros

3) Crie um programa em C que realize operações sobre matrizes, dinamicamente alocadas.
Por serem dinamicamente alocadas, o usuário deve informar as dimensões e os conteúdos das duas matrizes a serem usadas nas operações.
Todas as funcionalidades devem ser implementadas na forma de funções.
As operações a serem implementadas são:
- soma
- subtração
- multiplicação
- transposta*/

/*observações sobre matrizes dinamicas com ponteiros

**m pode alterar as linhas e os numeros
***m pode alterar a matriz como um todo, linhas e numeros

*m pode alterar alguma coisa?
- pode trocar os numeros de uma linha
- acessar uma linha (mas não trocar ela)

*/

void alocar_matriz (int ***m, int l, int c) { //aq precisa de ***m pois vai alterar a matriz **m

}

int soma_matriz (int **matriz1, int l1, int c1, int **matriz2, int l2, int c2) { // **m e não ***m, pois apenas lê a matriz
    int soma = 0;
    return soma;
}

int main () {

    printf("=========== BUSCAR OCORRENCIAS STRING =========\n\n");
    

    char *string = "b aa e aabb aa";
    char *sub = "aa";

    printf("digite a string original: \n>>");

    

    printf("digite a string a ser buscada: \n>>");

    imprimir_destacando_ocorrencias(string, sub);




    
    return 0;
}