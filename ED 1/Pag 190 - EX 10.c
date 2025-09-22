#include <stdio.h>

int main() {
    int vetor1[10], vetor2[5];
    int resultante1[2]; // Posição 0: soma pares v1. Posição 1: soma todos v2.
    int resultante2[10];
    int i, j;

    printf("Digite 10 numeros para o primeiro vetor:\n");
    for (i = 0; i < 10; i++) scanf("%d", &vetor1[i]);

    printf("Digite 5 numeros para o segundo vetor:\n");
    for (i = 0; i < 5; i++) scanf("%d", &vetor2[i]);

    // Calcula o primeiro vetor resultante
    int soma_pares_v1 = 0;
    for (i = 0; i < 10; i++) {
        if (vetor1[i] % 2 == 0) {
            soma_pares_v1 += vetor1[i];
        }
    }
    int soma_todos_v2 = 0;
    for (i = 0; i < 5; i++) {
        soma_todos_v2 += vetor2[i];
    }
    resultante1[0] = soma_pares_v1;
    resultante1[1] = soma_todos_v2;

    // Calcula o segundo vetor resultante
    for (i = 0; i < 10; i++) {
        int cont_divisores = 0;
        for (j = 0; j < 5; j++) {
            // Verifica se o número em vetor2 é um divisor (e não é zero)
            if (vetor2[j] != 0 && vetor1[i] % vetor2[j] == 0) {
                cont_divisores++;
            }
        }
        resultante2[i] = cont_divisores;
    }
    
    // Mostra os resultados
    printf("\nPrimeiro vetor resultante (Soma pares V1 | Soma todos V2):\n");
    printf("[%d, %d]\n", resultante1[0], resultante1[1]);

    printf("\nSegundo vetor resultante (Contagem de divisores):\n");
    for (i = 0; i < 10; i++) {
        printf("Num %d (de v1) tem %d divisores em v2.\n", vetor1[i], resultante2[i]);
    }
    
    return 0;
}