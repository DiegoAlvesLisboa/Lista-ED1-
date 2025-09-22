#include <stdio.h>

int main() {
    int vetor[15];
    int i;
    int contador = 0;

    printf("Digite 15 numeros inteiros:\n");
    for (i = 0; i < 15; i++) {
        scanf("%d", &vetor[i]);
    }

    printf("\nVerificando o numero 30...\n");
    for (i = 0; i < 15; i++) {
        if (vetor[i] == 30) {
            printf("Numero 30 encontrado na posicao: %d\n", i);
            contador++;
        }
    }

    if (contador == 0) {
        printf("O numero 30 nao foi encontrado no vetor.\n");
    }

    return 0;
}