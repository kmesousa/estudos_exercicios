#include <stdio.h>
#include <string.h>
#include <stdlib.h>


char *ler_linha (void) {

    char buffer[100];
    char *linha = NULL;
    size_t tam = 0;

    // fgets retorna um ponteiro para a string lida (str) em caso de sucesso, ou NULL em caso de erro ou fim de arquivo (EOF)

    while (fgets(buffer, sizeof(buffer), stdin)) {
        size_t n = strlen(buffer);

        char *tmp = realloc(linha, n);
        if (tmp == NULL) {
            free(linha); //pode ter sido alocado em outra iteração
            return NULL;
        }
        linha = tmp;

        strcpy(linha + tam, buffer);
        memcpy(linha + tam, buffer, n + 1);

        tam += n;

        if (linha[tam - 1] == '\n')                // chegou ao fim da linha
            break;
    }

    if (linha && tam > 0 && linha[tam - 1] == '\n')
        linha[tam - 1] = '\0';                     // remove o '\n'

    return linha;
}

void limpar_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) //pq getchar e nao fgets? ou ainda fgetc?
        ;
}


int main () {
    return 0;
}