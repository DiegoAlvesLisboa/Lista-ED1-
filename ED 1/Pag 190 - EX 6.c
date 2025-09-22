#include <stdio.h>
#include <string.h>

int main() {
    char nomes[10][50];
    float vendas[10], comissoes_perc[10], a_receber[10];
    float total_vendas = 0;
    float maior_valor, menor_valor;
    int indice_maior, indice_menor;
    int i;

    // 1. Leitura dos dados
    for (i = 0; i < 10; i++) {
        printf("--- Vendedor %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %[^\n]", nomes[i]);
        printf("Total de vendas: ");
        scanf("%f", &vendas[i]);
        printf("Percentual de comissao: ");
        scanf("%f", &comissoes_perc[i]);
    }

    // 2. Cálculos
    for (i = 0; i < 10; i++) {
        a_receber[i] = vendas[i] * (comissoes_perc[i] / 100.0);
        total_vendas += vendas[i];

        // Inicializa o maior e menor valor com o primeiro vendedor
        if (i == 0) {
            maior_valor = a_receber[i];
            menor_valor = a_receber[i];
            indice_maior = 0;
            indice_menor = 0;
        } else {
            if (a_receber[i] > maior_valor) {
                maior_valor = a_receber[i];
                indice_maior = i;
            }
            if (a_receber[i] < menor_valor) {
                menor_valor = a_receber[i];
                indice_menor = i;
            }
        }
    }

    // 3. Apresentação dos resultados
    printf("\n--- Relatorio de Comissoes ---\n");
    for (i = 0; i < 10; i++) {
        printf("Vendedor: %s, a Receber: R$ %.2f\n", nomes[i], a_receber[i]);
    }
    printf("\nTotal de vendas de todos os vendedores: R$ %.2f\n", total_vendas);
    printf("Maior valor a receber: R$ %.2f (Vendedor: %s)\n", maior_valor, nomes[indice_maior]);
    printf("Menor valor a receber: R$ %.2f (Vendedor: %s)\n", menor_valor, nomes[indice_menor]);

    return 0;
}