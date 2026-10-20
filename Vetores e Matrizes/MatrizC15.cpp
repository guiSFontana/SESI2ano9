#include <stdio.h>

int main(){
    char respostas[5][10], gabarito[10];
    int resultado[5] = {0};

    printf("Digite o gabarito (10 letras):\n");
    for (int j = 0; j < 10; j++) {
        scanf(" %c", &gabarito[j]);
    }

    for (int i = 0; i < 5; i++) {
        printf("Respostas do aluno %d:\n", i + 1);

        for (int j = 0; j < 10; j++) {
            scanf(" %c", &respostas[i][j]);

            if (respostas[i][j] == gabarito[j]) {
                resultado[i]++;
            }
        }
    }

    printf("Pontuacao dos alunos:\n");

    for (int i = 0; i < 5; i++) {
        printf("Aluno %d: %d pontos\n", i + 1, resultado[i]);
    }

    return 0;
}
