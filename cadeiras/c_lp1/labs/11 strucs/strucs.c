/*Semana 11: Sistemas de Informação (Modelagem de Dados)
Foco: Tipos Estruturados (structs), array de structs.

● Demonstração (Prof): "O Registro" – Criar a struct base (Nome, CPF,
DataNascimento). Ler os dados e imprimir uma ficha padronizada.
*/

#include <stdio.h>
#include <string.h>

typedef struct _data_
{
    int dia; // 0 < data < 32
    int mes; // 0 < mes < 13
    int ano; // 0 < ano

} Data;

// union cpf {
//     long lcpf;
//     char ccpf;
// };

typedef struct _pessoa_
{
    char nome[100];
    char cpf[15];
    Data dataNasc;

} Pessoa;

Data criar_data (int dia, int mes, int ano) {
    Data d;
    d.dia = dia;
    d.mes = mes;
    d.ano = ano;
    return d;
}

Pessoa criar_pessoa (char *nome, char cpf[15], Data datanasc) { //quando coloca char str[n] ele pede que seja exatamente n
    Pessoa p;
    strcpy(p.nome, nome);
    strcpy(p.cpf, cpf);
    p.dataNasc = datanasc;
    return p;
}

void imprimir_ficha(Pessoa pessoa) {
    printf("==============================\n");
    printf("nome: %s\n", pessoa.nome);
    printf("cpf: %s\n", pessoa.cpf);
    printf("data de nascimento: %d/%d/%d\n", pessoa.dataNasc.dia, pessoa.dataNasc.mes, pessoa.dataNasc.ano);
    printf("==============================\n");
}

/*● Lab 1: "Prontuário Estruturado" – Criar uma struct Exame aninhada dentro de
Paciente. Ler dados de glicemia e exibir o prontuário.*/

typedef struct _Paciente
{
    int id;
    char nome[100];

    struct {
        int glicemia;
        int colesterol;
    } exame;

} Paciente;

void imprimir_pontuario (Paciente paciente) {

    printf("[%d] %s\n", paciente.id, paciente.nome);
    printf("nivel de glicemia: %d g/ml\n", paciente.exame.glicemia);
    printf("nivel de colesterol: %d g/ml\n", paciente.exame.colesterol);

}

/*● Lab 2: "Busca de Fornecedor" – Criar um vetor com 3 struct Fornecedor (ID,
CNPJ, Tempo_Entrega). Iterar para encontrar o CNPJ do fornecedor mais ágil.*/

typedef struct _fornecedor_
{
    int id;
    char cnpj[15];
    float tempo_entrega;

} Fornecedor;

Fornecedor criar_fornecedor (int id, char cnpj[15], float tempo_entrega) {
    Fornecedor f;
    f.id = id;
    strncpy(f.cnpj, cnpj, sizeof(f.cnpj)-1);
    f.tempo_entrega = tempo_entrega;
    return f;
}

void imprimir_fornecedores (Fornecedor *fornecedores, int n) {
    for (int i = 0; i < n; i++) {
        printf("id: %d\n", fornecedores[i].id);
        printf("cnpj: %s\n", fornecedores[i].cnpj);
        printf("tempo entrega: %.2f\n\n", fornecedores[i].tempo_entrega);
    }
}

char *buscar_fornecedor_mais_agil (Fornecedor *fornecedores, int n) {

    int melhor = 0;

    for (int i = 1; i < n; i ++) {
        if (fornecedores[i].tempo_entrega < fornecedores[melhor].tempo_entrega) {
            melhor = i;
        }
    }

    return fornecedores[melhor].cnpj;

}

/*● Desafio (Casa): "Gestão de Leitos" – Modelar uma ala usando um vetor de structs
Leito (Numero, Status, ID_Paciente). Criar um menu para internar um paciente
(alterar status/ID) ou dar alta*/

typedef struct _leito_
{
    int numero;
    enum {OCUPADO, VAZIO} status;
    int id_paciente;
} Leito;


int main () {

    printf("======== FICHA PADRONIZADA ==========\n");

    imprimir_ficha(criar_pessoa("Harrowhark", "00000000000001", criar_data(1,11,1999)));

    Data d = criar_data(1,11,1999);
    Pessoa hrw = criar_pessoa("Harrowhark", "00000000000001", d);
    imprimir_ficha(hrw);

    // Pessoa hrw;
    // strcpy(hrw.nome, "Harrowhark");
    // strcpy(hrw.cpf, "0000000001");
    // hrw.dataNasc.dia = 1;
    // hrw.dataNasc.mes = 11;
    // hrw.dataNasc.ano = 1999;

    // imprimir_ficha(hrw);

    printf("======= PONTUARIO ESTRUTURADO ========\n");

    Paciente paciente;
    strcpy(paciente.nome, hrw.nome);
    paciente.id = 1;
    paciente.exame.glicemia = 100;
    paciente.exame.colesterol = 20;

    imprimir_pontuario(paciente);

    printf("======== FORNECEDOR MAIS ÁGIL==========\n");

    Fornecedor f1 = criar_fornecedor(0, "00000000000067", 67);
    Fornecedor f2 = criar_fornecedor(1, "00000000000021", 21);
    Fornecedor f3 = criar_fornecedor(2, "00000000000019", 19);

    Fornecedor fornecedores[] = {f1, f2, f3};
    int qte_f = sizeof(fornecedores)/sizeof(fornecedores[0]);

    imprimir_fornecedores(fornecedores, qte_f);
    printf("cnpj do fornecedor mais agil: %s", buscar_fornecedor_mais_agil(fornecedores, qte_f));

    printf("======== GESTAO DE LEITOS ==========\n");


    return 0;
}