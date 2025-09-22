#include <stdio.h>

int main() {
    float vendas[12][4];
    char* meses[12] = {"Janeiro", "Fevereiro", "Março", "Abril", "Maio", "Junho",
                       "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro"};
    int i, j;
    float total_anual = 0;

    // Apenas para exemplo, vamos preencher com valores aleatórios.
    // Em um caso real, os dados seriam lidos com scanf.
    for (i = 0; i < 12; i++) {
        for (j = 0; j < 4; j++) {
            vendas[i][j] = (i + 1) * 1000 + (j + 1) * 100; // Exemplo
        }
    }
    
    printf("--- Total de Vendas por Mes ---\n");
    for (i = 0; i < 12; i++) {
        float soma_mes = 0;
        for (j = 0; j < 4; j++) {
            soma_mes += vendas[i][j];
        }
        printf("%-10s: R$ %.2f\n", meses[i], soma_mes);
        total_anual += soma_mes;
    }
    
    printf("\n--- Total de Vendas por Semana (ao longo do ano) ---\n");
    for (j = 0; j < 4; j++) {
        float soma_semana = 0;
        for (i = 0; i < 12; i++) {
            soma_semana += vendas[i][j];
        }
        printf("Semana %d: R$ %.2f\n", j + 1, soma_semana);
    }
    
    printf("\n--- Total Anual ---\n");
    printf("Total vendido no ano: R$ %.2f\n", total_anual);
    
    return 0;
}