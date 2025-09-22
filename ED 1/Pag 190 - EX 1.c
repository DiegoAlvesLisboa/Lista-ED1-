#include <stdio.h>

int main() {
    int vetor[6];
    int cont_pares = 0;
    int cont_impares = 0;
    int i;

    // 1. Leitura dos dados
    printf("Digite 6 numeros inteiros:\n");
    for (i = 0; i < 6; i++) {
        scanf("%d", &vetor[i]);
    }

    // 2. Encontra e mostra os números pares
    printf("\nNumeros pares:\n");
    for (i = 0; i < 6; i++) {
        if (vetor[i] % 2 == 0) {
            printf("%d ", vetor[i]);
            cont_pares++;
        }
    }
    printf("\nQuantidade de pares: %d\n", cont_pares);

    // 3. Encontra e mostra os números ímpares
    printf("\nNumeros impares:\n");
    for (i = 0; i < 6; i++) {
        if (vetor[i] % 2 != 0) {
            printf("%d ", vetor[i]);
            cont_impares++;
        }
    }
    printf("\nQuantidade de impares: %d\n", cont_impares);

    return 0;
}