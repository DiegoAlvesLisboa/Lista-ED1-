#include <stdio.h>

int main() {
    int vetor[7];
    int i;

    printf("Digite 7 numeros inteiros:\n");
    for (i = 0; i < 7; i++) {
        scanf("%d", &vetor[i]);
    }

    printf("\nMultiplos de 2:\n");
    for (i = 0; i < 7; i++) {
        if (vetor[i] % 2 == 0) {
            printf("%d ", vetor[i]);
        }
    }

    printf("\n\nMultiplos de 3:\n");
    for (i = 0; i < 7; i++) {
        if (vetor[i] % 3 == 0) {
            printf("%d ", vetor[i]);
        }
    }

    // Um número múltiplo de 2 e 3 é também múltiplo de 6
    printf("\n\nMultiplos de 2 e 3:\n");
    for (i = 0; i < 7; i++) {
        if (vetor[i] % 6 == 0) {
            printf("%d ", vetor[i]);
        }
    }
    printf("\n");
    
    return 0;
}