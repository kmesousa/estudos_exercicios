#include <stdio.h>
#include <stdlib.h>
#include "funcoes_ponteiros.c"

/*Nível 4: calloc e realloc

Desafio 4.1: malloc vs calloc
Aloque 5 inteiros com malloc e imprima sem inicializar. Faça o mesmo com calloc. Explique a diferença com suas palavras e reescreva o calloc usando malloc + um loop (ou memset).
*/

int* alocar_malloc ( int n) {
    int *v = malloc (n * sizeof(int)); //nossa ainda tenho duvida do pq isso funciona
    // ta criando a alocação de memoria dentro da função, quando passa pra fora ela nao deveria ser perdia? ou mesmos q os dados existam, pensar que ta livre pra escrever por cima?
}

int* alocar_calloc ( int n) {
    int *v = calloc(n, n* sizeof(int));
}

//NAO TESTEI SE ISSO DA CERTO AINDA!
// void alocar_com_tentativas (int **v, int n, int tentativas) {
//     for (int t = 0; t < tentativas && v == NULL; t++) {
//         v = alocar_malloc(n);
//     }
// }

/*Desafio 4.2: Vetor que cresce
Leia números do teclado até digitar -1, sem saber quantos serão. Comece com capacidade 2 e dobre com realloc quando encher. No final, imprima os números e libere.
Dica de armadilha: não faça v = realloc(v, ...) direto. Se falhar, você perde o ponteiro original. Use um ponteiro temporário e teste.*/

// int *alocar_realloc (int *v, int n) {
//     return 
// }

void duplicar_tam_vetor (int **v, int n) {

}

void remover_ultimo (int *v, int n) {

}

/*Desafio 4.3: Remover do meio
Com o vetor do 4.2, faça remove_ultimo(...). Isso é exatamente o que remove_movement vai fazer no backtracking. Depois faça uma versão que encolhe com realloc quando o uso cai abaixo de 1/4 da capacidade.*/

int main () {


    printf("====  MALLOC VS CALLOC ====\n");
    int *m, *c;
    int n = 5;

    m = alocar_malloc(n);
    c = alocar_calloc(n);

    printf("malloc\n");
    percorrer_vetor(m, n);

    printf("calloc\n");
    percorrer_vetor(c, n);

    free(m); m = NULL;
    free(c); c = NULL;

    printf("\nvetores liberados.\n\n");

    printf("===== VETOR QUE CRESCE ======\n");

    const int TAM_INCIAL = 2;
    int tam = TAM_INCIAL;

    int *v = malloc (TAM_INCIAL * sizeof(int));
    if (v==NULL) {
        printf("falha no malloc");
        return 1;
    }

    int valor = 1;
    int i = 0;
    int qte = 0;

    printf("insira valores para o vetor\n[-1] para parar \n[-2] para remover o ultiimo\n");
    while (valor != -1) {
        printf("[%d] ", i+1);
        scanf(" %d", &valor);

        if (valor==- 1) break;

        if (valor==-2) {
            qte--;
            break;
        }

        if (qte + 1 > tam) {
            //v = realloc(v, (tamFinal)*sizeof(int));
            int *temp = realloc(v, (tam*2) * sizeof(int));

            if (temp == NULL) {
                printf("Falha no realloc\n");
                free(v);
                return 1;
            }
            v = temp;
            tam *= 2;
        }

        v[i] = valor;
        qte++;
        i++;
    }

    printf("tamanho final = %d, qte de elementos = %d \no vetor final eh\n", tam, qte);
    percorrer_vetor(v, qte);

    printf("===== REMOVER E ENCOLHER  ======\n");

    //remover o ultimo
    //encolher pela metade caso só tenham 1/4 preenchido

    free(v);


    return 0;
}