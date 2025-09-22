#include <stdio.h>

int main() {
    int M[4][6], N[6][4];
    int i, j;

    // Preenchimento com valores de exemplo
    printf("Preenchendo M e N com valores de exemplo.\n");
    for(i = 0; i < 4; i++) for(j = 0; j < 6; j++) M[i][j] = i + 1;
    for(i = 0; i < 6; i++) for(j = 0; j < 4; j++) N[i][j] = j + 1;

    printf("\n--- Soma das Linhas de M com Colunas de N ---\n");
    for (i = 0; i < 4; i++) { // Para cada um dos 4 resultados
        int soma_linha_M = 0;
        for (j = 0; j < 6; j++) {
            soma_linha_M += M[i][j];
        }
        
        int soma_coluna_N = 0;
        for (j = 0; j < 6; j++) { // Percorre as linhas para somar a coluna 'i'
            soma_coluna_N += N[j][i];
        }
        
        printf("Resultado %d (Linha M[%d] + Coluna N[%d]): %d\n", 
               i, i, i, soma_linha_M + soma_coluna_N);
    }
    
    return 0;
}