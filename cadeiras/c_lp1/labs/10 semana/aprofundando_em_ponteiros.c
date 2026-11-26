#include <stdio.h>
#include <string.h>

/*1) Escreva uma função que realize a busca de todas as ocorrências de uma string dentro de outra string. Use a função strstr. A string maior deve ter tamanho de 2048. Ambas as strings devem ser informadas.

2) Crie uma agenda em C para armazenar telefones de n pessoas (n entrado pelo usuário).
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

int *buscar_ocorrencias (char *string, char *subString) { //retorna os indices de inicio da string 2 dentro da string 1

    //obs. strstr retorna um ponteiro para a partir de onde a string 2 começa na string 1

    char *stringBusca;
    strcpy(stringBusca, string);

    while (strstr(stringBusca, subString) != NULL) {


    }

}

int main () {

    printf("=========== BUSCAR OCORRENCIAS STRING =========\n\n");
    printf("digite a string original: \n>>");

    char *string;




    printf("digite a string a ser buscada: \n>>");
    return 0;
}