#include <stdio.h>

int main() {
    float matriz[3][3];
    float multiplicador;
    int i, j;

    // Leitura da matriz
    printf("Digite os 9 elementos da matriz 3x3:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%f", &matriz[i][j]);
        }
    }
    
    // Leitura do multiplicador
    printf("Digite o numero multiplicador: ");
    scanf("%f", &multiplicador);

    // Multiplicação (modificando a matriz original)
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            matriz[i][j] *= multiplicador; // Forma curta de: matriz[i][j] = matriz[i][j] * multiplicador;
        }
    }

    // Impressão da matriz resultante
    printf("\n--- Matriz Resultante ---\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%8.2f ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}