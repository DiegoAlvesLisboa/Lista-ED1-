#include <stdio.h>

int main() {
    int matriz[20][10];
    int soma_colunas[10] = {0};
    int i, j;

    // Preenche a matriz (com valores de exemplo)
    for(i = 0; i < 20; i++) {
        for(j = 0; j < 10; j++) {
            matriz[i][j] = i + j + 1; 
        }
    }
    
    // 1ª Passagem: Calcular a soma de cada coluna
    for (j = 0; j < 10; j++) {
        for (i = 0; i < 20; i++) {
            soma_colunas[j] += matriz[i][j];
        }
    }

    // 2ª Passagem: Multiplicar cada elemento pela soma da sua coluna
    for (i = 0; i < 20; i++) {
        for (j = 0; j < 10; j++) {
            matriz[i][j] *= soma_colunas[j];
        }
    }

    printf("--- Matriz Resultante ---\n");
    for (i = 0; i < 20; i++) {
        for (j = 0; j < 10; j++) {
            printf("%8d ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}