#include <stdio.h>

int main() {
    int matriz[6][3];
    int i, j;
    int maior, menor, linha_maior, col_maior, linha_menor, col_menor;

    printf("Digite os 18 elementos da matriz 6x3:\n");
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Inicializa com o primeiro elemento
    maior = menor = matriz[0][0];
    linha_maior = col_maior = 0;
    linha_menor = col_menor = 0;

    // Procura pelo maior e menor no restante da matriz
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 3; j++) {
            if (matriz[i][j] > maior) {
                maior = matriz[i][j];
                linha_maior = i;
                col_maior = j;
            }
            if (matriz[i][j] < menor) {
                menor = matriz[i][j];
                linha_menor = i;
                col_menor = j;
            }
        }
    }

    printf("\nMaior elemento: %d na posicao [linha %d, coluna %d]\n", maior, linha_maior, col_maior);
    printf("Menor elemento: %d na posicao [linha %d, coluna %d]\n", menor, linha_menor, col_menor);
    return 0;
}