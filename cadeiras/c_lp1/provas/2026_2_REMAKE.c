#include <time.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

// func gerais

int * alocar_vetor (int n) {
    int *v = (int *) malloc (n * sizeof(int));
    if (v==NULL) return NULL;
}

int gerar_aleatorio (int min, int max) {
    return rand() % (max - min + 1) + min;
}

void imprimir_vetor (int *v, int n) {

}

int somar_vetor (int *v, int n)  {
    int soma;

    return soma;
}

// ------------------- QUESTAO 1 --------------------------

/*Progama que leia uma sequencia de numeros informados pelo usuario
a quantidade de numeros a ser lido deve ser previamente informada pelo usuario, nao pode ser superior a 100 (pode se desconsiderar ja que vou fazer com malloc?)

o programa deve descobrir a subsequencia consecutiva de numeros de soma máxima

ex: sequenacia 5 2 -2 -7 3 14 10 -3 9 -6 4 1

resultado = 3 14 10 -3 9 (soma = 33)

5 2 -2 -7 3 14 10 -3 9 -6 4 1 2 == 3 14 10 -3 9 -6 4 1 2


*/

int * encontrar_subseq_max (int *v, int n, int *soma_max) { //retorna ponteiro apontando para o vetor da subsequencia maxima

}

int _questao_1_ () {

    int soma_max,  n, *v;

    int *subseq;

    printf("============ QUESTAO 1 ============");

    //pedir n

    if ((n > 100) || (n < 0)) return -1;

    //alocar vetor
    v = alocar_vetor(n);
    if (v == NULL) return -1;

    // percorrer vetor e gerar aleatorios -100 , 100
    for (int i = 0; i < i; i++) {
        v[i] = gerar_aleatorio(-100, 100);
    }

    //imprimir vetor gerado
    imprimir_vetor(v, n);

    //procurar max sub sequencia
    subseq = encontrar_subseq_max(v, n, &soma_max);

    //imprimir subseq e soma

}

// ------------------- QUESTAO 2 --------------------------

/*
ler uma quantidade n de alunos
n nao é superior a 50
pedir cada uma das 5 notas dos alunos
primeira, segunda, terceira, reposição e final

calcular médias e para cada aluno decidir se:
1. aprovação direta ((1 + 2 + 3) / 3 >= 7)
2. aprovação na reposição (reposição substitui menor nota)
3. aprovação na final
4. reprovação
*/

typedef enum {INDEFINIDO, APROVACAO_DIRETA, APROVACAO_REPOSICAO, APROVACAO_FINAL, REPROVACAO } Status;

typedef struct
{
    int id;
    float notas[5];
    float media;
    Status status;
} Aluno;

void definir_situacao_aluno (Aluno *aluno) {

    if (aluno==NULL) return;

    float menor_nota = aluno->notas[0];
    float soma_primeiras = 0;
    float media;

    float resposicao = aluno->notas[3], final = aluno->notas[4];

    for (int i = 0; i < 3; i++) {
        soma_primeiras += aluno->notas[i];
        if (menor_nota > aluno->notas[i]) menor_nota = aluno->notas[i];
    }

    media = soma_primeiras/3;

    if (media >= 7) {
        aluno->status = APROVACAO_DIRETA;

        aluno->notas[3] = 0; //fora do objetivo da função
        aluno->notas[4] = 0;
    }

    else if ((soma_primeiras - menor_nota + resposicao)/3 >= 7) {
        aluno->status = APROVACAO_REPOSICAO;
        media = (soma_primeiras - menor_nota + resposicao)/3;

        aluno->notas[4] = 0;
    }

    else {
        if (menor_nota > resposicao) menor_nota = resposicao;
        float soma_maiores = soma_primeiras + resposicao - menor_nota;

        media = (soma_maiores/3 + final)/2;

        if (media >= 6) {
            aluno->status = APROVACAO_FINAL;
        }

        else {
            aluno->status = REPROVACAO;
        }
    }

    aluno->media = media;
}

typedef struct
{
    int qte_alunos;

    int aprovados_direto;
    int aprovados_reposicao;
    int aprovados_final;

    int aprovados;

    int reprovados;
    int indefinidos;
} Turma;

void avaliar_turma (Turma *turma) {
    
}
int _questao_2_ () {

    const char *status_nomes[] = {"Indefinido", "Aprovacao direta", "Aprovacao na reposicao","Aprovacao na final", "Reprovacao"}; //acessar com indices pelo valor do enum

    //perguntar quantidade de alunos
    int n = 50;

    if (n < 0) return -1;

    //criar lista para receber alunos
    Aluno *alunos;
    alunos = (Aluno *) malloc(n * sizeof(Aluno));
    if (alunos == NULL) return -1;

    //criando turma
    Turma turma = {0};
    turma.qte_alunos = n;

    //criar alunos com notas aleatorias
    for (int i = 0; i < n; i ++) {
        alunos[i] = (Aluno){0}; //para zerar todos os valores do aluno (poderia ter feito criando com calloc)
        alunos[i].id = i + 1;

        for (int j = 0; j < 5; j++) {
            alunos[i].notas[j] = gerar_aleatorio(0,100) / 10.0f;
        }

        definir_situacao_aluno(&alunos[i]);

        switch (alunos[i].status) //estatisticas da turma
        {
        case APROVACAO_DIRETA:
            turma.aprovados_direto++;
            break;
        case APROVACAO_REPOSICAO:
            turma.aprovados_reposicao++;
            break;
        case APROVACAO_FINAL:
            turma.aprovados_final++;
            break;
        case REPROVACAO:
            turma.reprovados++;
            break;
        default:
            turma.indefinidos++;
            break;
        }

    }

    turma.aprovados = turma.aprovados_direto + turma.aprovados_reposicao + turma.aprovados_final;

    //imprimir situacao geral da turma
    printf("[ alunos: %d ] [aprovados: %d] [reprovados: %d]\n", turma.qte_alunos, turma.aprovados, turma.reprovados);

    //situacao de cada aluno + media + 5 notas pra confirmar
    for (int i = 0; i < n; i++) {
        printf("[ ID %2.d ] notas: [ ", alunos[i].id);
        for (int j = 0; j < 5; j++) {
            printf("%2.1f ", alunos[i].notas[j]);
        }
        printf("] media: %2.1f situacao: %s\n", alunos[i].media, status_nomes[alunos[i].status]);
    }

    //liberar memoria
    free(alunos);

    return 0;

}

// ------------------- QUESTAO 3 --------------------------

/*
verificar se 2 frases possuem as mesmas palavras
deve ler a primeira frase e em seguida a segunda frase
depois deve descobrir as palavras contidas em cada frase
as duas podem conter as mesmas palavras na mesma ordem ou em ordem diferentes

obs. a quatidade maxima de palabras na frase é igual a 10
obs. o separador de palavras nas frases é sempre um espaço em branco

obs. a quantidade de palavras de cada frase nao precisa ser a mesma
obs. cada frase pode ter palavras repetidas
*/

int _questao_3_ () {
}

// ------------------- QUESTAO 4 --------------------------

/*
uso compartilhado de um carro, cada uma paga individualmente o abastecimento quando precisa
no final, contas pagas sao unidas e compensações sao calculadas
calcular quem deve quem (ou se nao é necessario)
cada pagamento é lançado com o valor e quem pagou

quantidade de pagamentos é variavel
quantidade de pagamentos de cada pessoa nao é obrigatoriamente igual
quantidade maxima de lançamentos é 1000
*/

typedef enum {MULHER_1, MULHER_2} Pagantes;

typedef struct
{
    float valor;
    Pagantes pagante;

} Pagamento;


int _questao_4_ () {

    //definicoes
    const int valor_min, valor_max;
    const int qte_pagantes;

    //informar quantidade de lancamentos
    int n = 50;

    //criar vetor de pagamentos, valores
    Pagamento *lancamentos = (Pagamento*) calloc (50, sizeof (Pagamento)); //com calloc, incializa todos os pagamentos com valor 0 e como pagante a mulher 1 (0)

    //preencher vetor de pagamentos com valores e pagantes aleatorios
    for (int i = 0; i < n; i++) {
        lancamentos[i].pagante = gerar_aleatorio(0,1); //pagante aleatorio, NAO SEI SE ISSO TA CERTO NAO SEI SE É ASSIM MSM Q SE PREENCHERIA UM TIPO ENUM ALEATORIAMENTE!!
        lancamentos[i].valor = gerar_aleatorio(1, 200); //preciaria de alguma coisa aq pra gerar valores float to com preguiça de fazer agr
    }

    //vetor pra armazenar a quantidade q cada um pagou (caso a quantidade de pagantes aumente)

    //itinerar sobre lançamentos e calcular valor total pago pela mulher 1 e 2, colocar resultado no vetor

    //fazer diferença

    //dizer quem deve quem (ou se nao devem ninguem)
}

// ------------------- QUESTAO 5 --------------------------

/**/

int _questao_5_ () {
}


int main () {
    srand(time(NULL));

    _questao_2_();

    return 0;
}