#include <stdio.h>

int main() {
    int matriz[5][5];
    int i, j;
    int soma_linha4 = 0, soma_coluna2 = 0, soma_diag_p = 0, soma_diag_s = 0, soma_total = 0;

    // Preenche a matriz
    printf("Digite os 25 elementos da matriz 5x5:\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Soma da linha 4 (índice 3)
    for (j = 0; j < 5; j++) {
        soma_linha4 += matriz[3][j];
    }

    // Soma da coluna 2 (índice 1)
    for (i = 0; i < 5; i++) {
        soma_coluna2 += matriz[i][1];
    }
    
    // Soma das diagonais e do total
    for (i = 0; i < 5; i++) {
        soma_diag_p += matriz[i][i]; // Diagonal Principal (i == j)
        soma_diag_s += matriz[i][4 - i]; // Diagonal Secundária (i + j = N - 1)
        for (j = 0; j < 5; j++) {
            soma_total += matriz[i][j]; // Soma todos
        }
    }

    printf("\n--- Resultados ---\n");
    printf("Soma da linha 4: %d\n", soma_linha4);
    printf("Soma da coluna 2: %d\n", soma_coluna2);
    printf("Soma da diagonal principal: %d\n", soma_diag_p);
    printf("Soma da diagonal secundaria: %d\n", soma_diag_s);
    printf("Soma de todos os elementos: %d\n", soma_total);

    return 0;
}