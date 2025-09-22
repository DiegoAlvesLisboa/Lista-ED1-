#include <stdio.h>

#define LINHAS 3
#define COLUNAS 8

int main() {
    int A[LINHAS][COLUNAS], B[LINHAS][COLUNAS];
    int SOMA[LINHAS][COLUNAS], DIFERENCA[LINHAS][COLUNAS];
    int i, j;

    // Leitura da primeira matriz (A)
    printf("Digite os elementos da primeira matriz 3x8:\n");
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Leitura da segunda matriz (B)
    printf("\nDigite os elementos da segunda matriz 3x8:\n");
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Cálculo da soma e da diferença
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            SOMA[i][j] = A[i][j] + B[i][j];
            DIFERENCA[i][j] = A[i][j] - B[i][j];
        }
    }

    // Impressão da matriz SOMA
    printf("\n--- Matriz Soma (A + B) ---\n");
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("%4d ", SOMA[i][j]);
        }
        printf("\n");
    }

    // Impressão da matriz DIFERENÇA
    printf("\n--- Matriz Diferenca (A - B) ---\n");
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("%4d ", DIFERENCA[i][j]);
        }
        printf("\n");
    }

    return 0;
}