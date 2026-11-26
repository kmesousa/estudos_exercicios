#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define PASTA "C:\\Users\\Caua\\all kme\\03. tech\\estudos_exercicios\\cadeiras\\c_lp1\\slides\\arquivos\\"
//mais ou menos como seria o struct de FILE da stdio.h
// struct File
// {
//     enum io_mode{LEITURA, ESCRITA};
//     bool indicador_end_of_file;
//     int posicao_atual;
//     long int id;
// };

/*funcoes de leitura

● int fgetc( FILE *stream );
○ retorno: o caracter lido ou EOF
● char* fgets( char* str, int num, FILE * stream ); // o que é para ser esse num?? proteção contra overflow
○ retorno: str ou NULL se o final do arquivo foi atingido sem nenhum caractere ter sido lido

● int fscanf(FILE *stream, const char *format, ... ); //nao entendi aaaaaaa
○ Assim como o scanf() lê uma entrada formatada, mas do arquivo.
○ retorno: no de argumentos lidos corretamente ou EOF

*/

// ! como usar o fgets para ler o stdio (entrada do terminal no caso) ?

char* make_path (const char *filename, const char *pasta) {
    char* path = (char *) malloc (strlen(pasta) + strlen(filename) + 1);
    if (path ==NULL) return NULL;

    strcpy (path, pasta);
    strcat(path, filename);
    return path;
}

bool escrever_em_arquivo (const char *filename, const char *mensagem) {
    FILE * arquivo;
    char * path = make_path(filename, PASTA);

    char *msg = (char *) malloc (sizeof(mensagem) + 1);
    strcpy(msg, mensagem);
    strcat(msg, "\n");

    arquivo = fopen(path, "a");
    if (arquivo!=NULL) {
        fputs (msg, arquivo);
        fclose (arquivo);
        printf("sucesso");
        free(path); free(msg);
        return 1;
    }
    free(path); free(msg); //preciso liberar quando esta dentro de outra função e não na main?
    printf("falha");
    return 0;
}

void ler_com_fgets (const char *filename) {
    FILE * arquivo;
    char * path = make_path(filename, PASTA);
    char string[100];

    arquivo = fopen (path, "r");
    if (arquivo == NULL) {
        printf("erro de abertura");
        free(path);
        return;
    }

    while ( fgets(string, sizeof(string), arquivo) !=NULL) { //importante sizeof e nao strlen !!
        printf("%s", string);
    }
    free(path);
    fclose(arquivo);
}

void ler_com_fscanf (const char *filename) {
    FILE *arquivo;
    char string[100];
    char *path = make_path(filename, PASTA);

    arquivo = fopen(path, "r");
    if (arquivo == NULL) {
        printf("erro de abertura");
        free(path);
        return;
    }

    while (feof(arquivo)==0) { //feof retorna 0 se ainda nao ta no final do arquivo (confuso mas eh)
        //fscanf(arquivo, " %s", string); //interronpe leitura ao encontrar espaço em branco
        fscanf(arquivo, "%99[^,]", string); //deu um loop, pq?
        printf("%s\n", string);
    }
}

int contar_linhas_arquivo (const char * filename) {

}

bool remover_linha_arquivo (const char *filename, int linha) {

}

bool mesclar_arquivos (const char *file1, const char *file2, const char *destino) {

}

int main () {
    char * mensagens [] = {"nao vou ver nana hoje, infelizmente", "AAAAAAAAAA QUERO MORRER"};
    escrever_em_arquivo("222teste.txt", mensagens[1]);
    ler_com_fgets("222teste.txt");
    ler_com_fscanf("222teste.txt");

    // FILE * arquivo;
    // arquivo = fopen("AAAAAAAAAAAAAAAAAAAAAAA.txt", "w");
    // if (arquivo!=NULL) {
    //     fputs ("acho que nao vou aaaaaaa", arquivo);
    //     fclose (arquivo);
    //     printf("sucesso");
    //     return 1;
    // }
    // printf("falha");
    return 0;
}
