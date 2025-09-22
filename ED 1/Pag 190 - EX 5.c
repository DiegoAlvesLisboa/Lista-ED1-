#include <stdio.h>

int main() {
    int logica[15];
    int programacao[10];
    int i, j;
    int encontrou_algum = 0; // Para saber se imprimimos algum resultado

    // 1. Ler as matrículas dos 15 alunos de Lógica
    printf("Digite as 15 matriculas dos alunos de Logica:\n");
    for (i = 0; i < 15; i++) {
        scanf("%d", &logica[i]);
    }

    // 2. Ler as matrículas dos 10 alunos de Programação
    printf("\nDigite as 10 matriculas dos alunos de Linguagem de Programacao:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &programacao[i]);
    }

    printf("\nAlunos cursando AMBAS as disciplinas:\n");

    // 3. Compara os dois vetores
    // Para cada aluno de Lógica...
    for (i = 0; i < 15; i++) {
        // ...procura-se na lista inteira de Programação
        for (j = 0; j < 10; j++) {
            if (logica[i] == programacao[j]) {
                printf("%d\n", logica[i]);
                encontrou_algum = 1;
                // Otimização: se já achou, não precisa continuar procurando para esta matrícula
                break; 
            }
        }
    }

    if (!encontrou_algum) {
        printf("Nenhum aluno encontrado em ambas as disciplinas.\n");
    }

    return 0;
}