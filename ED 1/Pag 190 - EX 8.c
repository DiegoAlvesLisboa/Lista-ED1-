#include <stdio.h>

int main() {
    char nomes[7][50];
    float medias[7];
    float maior_media = -1.0;
    int i, indice_maior = 0;

    // Leitura de dados
    for (i = 0; i < 7; i++) {
        printf("Nome do aluno %d: ", i + 1);
        scanf(" %[^\n]", nomes[i]);
        printf("Media final de %s: ", nomes[i]);
        scanf("%f", &medias[i]);
    }

    // Encontra o aluno com maior média
    for (i = 0; i < 7; i++) {
        if (medias[i] > maior_media) {
            maior_media = medias[i];
            indice_maior = i;
        }
    }
    printf("\nAluno com maior media: %s (%.1f)\n", nomes[indice_maior], maior_media);

    // Verifica os não aprovados
    printf("\nAlunos que precisam de exame final:\n");
    for (i = 0; i < 7; i++) {
        if (medias[i] < 7.0) {
            // Fórmula: (media + exame) / 2 = 5  =>  exame = 10 - media
            float nota_exame = 10.0 - medias[i];
            printf("- %s precisa tirar %.1f no exame final.\n", nomes[i], nota_exame);
        }
    }
    
    return 0;
}