#include <stdio.h>

int main() {
    char nomes[15][50];
    float notas[15][5];
    int i, j;
    float soma_geral_turma = 0;

    // Leitura dos dados
    for (i = 0; i < 15; i++) {
        printf("Digite o nome do aluno %d: ", i + 1);
        scanf(" %[^\n]", nomes[i]);
        printf("Digite as 5 notas de %s: ", nomes[i]);
        for (j = 0; j < 5; j++) {
            scanf("%f", &notas[i][j]);
        }
    }
    
    printf("\n--- Boletim da Turma ---\n");
    for (i = 0; i < 15; i++) {
        float soma_aluno = 0;
        for (j = 0; j < 5; j++) {
            soma_aluno += notas[i][j];
        }
        
        float media_aluno = soma_aluno / 5.0;
        soma_geral_turma += media_aluno;
        
        printf("Aluno: %-20s | Media: %.1f | Situacao: ", nomes[i], media_aluno);
        if (media_aluno >= 7.0) {
            printf("Aprovado\n");
        } else if (media_aluno < 3.0) {
            printf("Reprovado\n");
        } else {
            printf("Exame\n");
        }
    }
    
    float media_turma = soma_geral_turma / 15.0;
    printf("\nMedia geral da classe: %.2f\n", media_turma);
    
    return 0;
}