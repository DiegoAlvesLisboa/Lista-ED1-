#include <stdio.h>

// Função para buscar o produto e retornar seu índice
int buscarProduto(int codigo, int codigos[], int tamanho) {
    for (int i = 0; i < tamanho; i++) {
        if (codigos[i] == codigo) {
            return i; // Retorna a posição do produto no vetor
        }
    }
    return -1; // Retorna -1 se não encontrar
}

int main() {
    int codigos[10] = {101, 102, 103, 104, 105, 106, 107, 108, 109, 110};
    int estoque[10] = {10, 5, 12, 8, 15, 3, 20, 6, 9, 11};
    int cod_cliente, cod_produto, quantidade;

    while (1) {
        printf("\nDigite o codigo do cliente (0 para sair): ");
        scanf("%d", &cod_cliente);
        if (cod_cliente == 0) {
            break;
        }

        printf("Digite o codigo do produto: ");
        scanf("%d", &cod_produto);
        printf("Digite a quantidade desejada: ");
        scanf("%d", &quantidade);

        int indice = buscarProduto(cod_produto, codigos, 10);

        if (indice == -1) {
            printf("Codigo inexistente.\n");
        } else {
            if (estoque[indice] >= quantidade) {
                estoque[indice] -= quantidade;
                printf("Pedido atendido. Obrigado e volte sempre!\n");
            } else {
                printf("Nao temos estoque suficiente dessa mercadoria.\n");
            }
        }
    }

    printf("\n--- Estoque Final ---\n");
    for (int i = 0; i < 10; i++) {
        printf("Produto %d: %d unidades\n", codigos[i], estoque[i]);
    }

    return 0;
}