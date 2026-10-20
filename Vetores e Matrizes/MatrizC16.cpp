#include <stdio.h>

int main(){
    char gabarito[10], respostas[10];
    int matricula, nota, aprovados = 0;

    printf("Digite o gabarito:\n");
    for (int i = 0; i < 10; i++) {
        scanf(" %c", &gabarito[i]);
    }

    for (int aluno = 0; aluno < 3; aluno++) {
        printf("Matricula do aluno:\n");
        scanf("%d", &matricula);

        nota = 0;

        printf("Digite as 10 respostas:\n");
        for (int i = 0; i < 10; i++) {
            scanf(" %c", &respostas[i]);

            if (respostas[i] == gabarito[i]) {
                nota++;
            }
        }

        printf("Matricula: %d\n", matricula);
        printf("Respostas: ");

        for (int i = 0; i < 10; i++) {
            printf("%c ", respostas[i]);
        }

        printf("\nNota: %d\n", nota);

        if (nota >= 7) {
            aprovados++;
        }
    }

    printf("Percentual de aprovacao: %.2f%%\n",
           aprovados * 100.0 / 3);

    return 0;
}
