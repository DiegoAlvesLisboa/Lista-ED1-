#include <stdio.h>

int main() {
    int matriz[2][4];
    int i, j;

    printf("Digite os 8 elementos da matriz 2x4:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }

    // Processa e mostra os resultados por linha
    for (i = 0; i < 2; i++) {
        int cont_intervalo = 0;
        int soma_pares = 0;
        int cont_pares = 0;

        for (j = 0; j < 4; j++) {
            // Conta elementos no intervalo [12, 20]
            if (matriz[i][j] >= 12 && matriz[i][j] <= 20) {
                cont_intervalo++;
            }
            // Soma os elementos pares
            if (matriz[i][j] % 2 == 0) {
                soma_pares += matriz[i][j];
                cont_pares++;
            }
        }

        printf("\n--- Linha %d ---\n", i);
        printf("Quantidade de elementos entre 12 e 20: %d\n", cont_intervalo);
        if (cont_pares > 0) {
            printf("Media dos elementos pares: %.2f\n", (float)soma_pares / cont_pares);
        } else {
            printf("Nao ha elementos pares nesta linha.\n");
        }
    }
    return 0;
}