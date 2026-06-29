#include <stdio.h>

#define MAX 100

// Calcula a média do aluno
float calcularNota(float n1, float n2) {
    return (n1 + n2) / 2.0;
}

// Mostra se foi aprovado ou reprovado
void verificarSituacao(float nota) {
    if (nota >= 6)
        printf("Aluno APROVADO!\n");
    else
        printf("Aluno REPROVADO!\n");
}

// Exibe um gráfico de barras
void exibirGrafico(float notas[], int qtd) {
    int i, j;

    printf("\n===== GRAFICO DAS NOTAS =====\n");

    for (i = 0; i < qtd; i++) {
        printf("Aluno %d: %.1f | ", i + 1, notas[i]);

        for (j = 0; j < (int)notas[i]; j++) {
            printf("*");
        }

        printf("\n");
    }
}

int main() {
    float n1, n2, notaFinal;
    float notas[MAX];
    float soma = 0, maiorNota = 0;
    int quantidade = 0;

    do {
        printf("\nDigite a primeira nota (0 a 10): ");
        scanf("%f", &n1);

        printf("Digite a segunda nota (0 a 10): ");
        scanf("%f", &n2);

        if (n1 < 0 || n1 > 10 || n2 < 0 || n2 > 10) {
            printf("Notas invalidas! Digite valores entre 0 e 10.\n");
            continue;
        }

        notaFinal = calcularNota(n1, n2);

        printf("Nota final: %.2f\n", notaFinal);
        verificarSituacao(notaFinal);

        if (notaFinal < 6)
            break;

        notas[quantidade] = notaFinal;
        soma += notaFinal;

        if (quantidade == 0 || notaFinal > maiorNota)
            maiorNota = notaFinal;

        quantidade++;

    } while (quantidade < MAX);

    if (quantidade > 0) {
        printf("\n===== RESULTADOS =====\n");
        printf("Media geral das notas: %.2f\n", soma / quantidade);
        printf("Maior nota registrada: %.2f\n", maiorNota);

        exibirGrafico(notas, quantidade);
    } else {
        printf("\nNenhum aluno aprovado foi registrado.\n");
    }

    return 0;
}
