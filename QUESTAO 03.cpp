#include <stdio.h>

struct Aluno {
    char nome[50];
    int idade;
    float nota;
};

int main() {
    struct Aluno alunos[5];

    for (int i = 0; i < 5; i++) {
        printf("=== Cadastro do Aluno %d ===\n", i + 1);

        printf("Nome: ");
        scanf(" %[^\n]", alunos[i].nome);

        printf("Idade: ");
        scanf("%d", &alunos[i].idade);

        printf("Nota: ");
        scanf("%f", &alunos[i].nota);

        printf("\n");
    }

    int indice;
    float novaNota;

    printf("Escolha o índice do aluno para atualizar a nota (0 a 4): ");
    scanf("%d", &indice);

    if (indice < 0 || indice >= 5) {
        printf("Índice inválido!\n");
        return 1;
    }

    printf("Digite a nova nota para o aluno %s: ", alunos[indice].nome);
    scanf("%f", &novaNota);

    alunos[indice].nota = novaNota;

    printf("\n=== Dados atualizados do aluno ===\n");
    printf("Nome: %s\n", alunos[indice].nome);
    printf("Idade: %d\n", alunos[indice].idade);
    printf("Nota: %.2f\n", alunos[indice].nota);

    return 0;
}

