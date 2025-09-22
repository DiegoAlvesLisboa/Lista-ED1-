#include <stdio.h>
#include <stdbool.h>

int main() {
    char nomes[10][50];
    int codigos[10];
    float precos[10];
    int i;

    for (i = 0; i < 10; i++) {
        printf("--- Produto %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %[^\n]", nomes[i]);
        printf("Codigo: ");
        scanf("%d", &codigos[i]);
        printf("Preco: ");
        scanf("%f", &precos[i]);
    }

    printf("\n--- Relatorio de Aumentos ---\n");
    for (i = 0; i < 10; i++) {
        float novo_preco = precos[i];
        bool preco_alto = precos[i] > 1000.0;
        bool codigo_par = codigos[i] % 2 == 0;
        
        if (preco_alto && codigo_par) {
            novo_preco *= 1.20; // 20%
        } else if (codigo_par) {
            novo_preco *= 1.15; // 15%
        } else if (preco_alto) {
            novo_preco *= 1.10; // 10%
        }
        
        // Se o preço mudou, mostra o relatório
        if (novo_preco != precos[i]) {
            printf("Nome: %-15s | Cod: %d | Preco Antigo: %.2f | Preco Novo: %.2f\n",
                   nomes[i], codigos[i], precos[i], novo_preco);
        }
    }
    
    return 0;
}