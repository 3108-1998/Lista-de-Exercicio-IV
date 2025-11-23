#include <stdio.h>
#include <string.h>

#define MAX 4

struct Aluno {
    char nome[50];
    int idade;
    float nota;
};

void exibirAlunos(struct Aluno alunos[], int qtd);
void criarAluno(struct Aluno alunos[], int *qtd);
void removerAluno(struct Aluno alunos[], int *qtd);

int main() {
    struct Aluno alunos[MAX];
    int qtd = 0;  
    int opcao;
    do {
        printf("\n===== MENU =====\n");
        printf("1 - Criar novo aluno\n");
        printf("2 - Exibir alunos\n");
        printf("3 - Remover aluno\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                criarAluno(alunos, &qtd);
                break;
            case 2:
                exibirAlunos(alunos, qtd);
                break;
            case 3:
                removerAluno(alunos, &qtd);
                break;
            case 0:
                printf("Encerrando o programa...\n");
                break;
            default:
                printf("Opção inválida!\n");
                break;
        }

    } while (opcao != 0);

    return 0;
}

void exibirAlunos(struct Aluno alunos[], int qtd) {
    if (qtd == 0) {
        printf("\nNenhum aluno cadastrado.\n");
        return;
    }

    printf("\n=== Lista de Alunos ===\n");
    for (int i = 0; i < qtd; i++) {
        printf("Aluno %d:\n", i);
        printf("  Nome: %s\n", alunos[i].nome);
        printf("  Idade: %d\n", alunos[i].idade);
        printf("  Nota: %.2f\n", alunos[i].nota);
    }
}

void criarAluno(struct Aluno alunos[], int *qtd) {
    if (*qtd >= MAX) {
        printf("\nLimite de alunos atingido! (%d)\n", MAX);
        return;
    }

    printf("\n=== Criar Novo Aluno ===\n");
    printf("Nome: ");
    scanf(" %[^\n]", alunos[*qtd].nome);

    printf("Idade: ");
    scanf("%d", &alunos[*qtd].idade);

    printf("Nota: ");
    scanf("%f", &alunos[*qtd].nota);

    (*qtd)++;

    printf("Aluno cadastrado com sucesso!\n");
}

void removerAluno(struct Aluno alunos[], int *qtd) {
    if (*qtd == 0) {
        printf("\nNão há alunos para remover.\n");
        return;
    }

    int index;
    printf("\nInforme o índice do aluno para remover (0 a %d): ", *qtd - 1);
    scanf("%d", &index);

    if (index < 0 || index >= *qtd) {
        printf("Índice inválido!\n");
        return;
    }

    for (int i = index; i < *qtd - 1; i++) {
        alunos[i] = alunos[i + 1];
    }

    (*qtd)--;

    printf("Aluno removido com sucesso!\n");
}

