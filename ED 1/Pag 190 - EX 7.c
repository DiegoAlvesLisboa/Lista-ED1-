#include <stdio.h>

int main() {
    float numeros[10];
    int cont_negativos = 0;
    float soma_positivos = 0.0;
    int i;

    printf("Digite 10 numeros reais (positivos, negativos ou zero):\n");
    for (i = 0; i < 10; i++) {
        scanf("%f", &numeros[i]);

        if (numeros[i] < 0) {
            cont_negativos++;
        } else if (numeros[i] > 0) {
            soma_positivos += numeros[i];
        }
    }

    printf("\nQuantidade de numeros negativos: %d\n", cont_negativos);
    printf("Soma dos numeros positivos: %.2f\n", soma_positivos);

    return 0;
}