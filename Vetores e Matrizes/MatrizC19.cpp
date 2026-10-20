#include <stdio.h>

int main(){
    int alunos[5][4];
    int matriculaMaior;
    int maiorNota;
    float soma = 0;

    for (int i = 0; i < 5; i++) {
    	printf("Digite o numero da matricula: ");
        scanf("%d", &alunos[i][0]);
		printf("Digite a sua media das provas: ");
        scanf("%d", &alunos[i][1]);
        printf("Digite a sua media dos trabalhos: ");
        scanf("%d", &alunos[i][2]);

        alunos[i][3] = alunos[i][1] + alunos[i][2];
        soma += alunos[i][3];
    }

    maiorNota = alunos[0][3];
    matriculaMaior = alunos[0][0];

    for (int i = 1; i < 5; i++) {
        if (alunos[i][3] > maiorNota) {
            maiorNota = alunos[i][3];
            matriculaMaior = alunos[i][0];
        }
    }

    printf("Matricula do aluno com maior nota final: %d\n",
           matriculaMaior);

    printf("Media das notas finais: %.2f\n", soma / 5);

    return 0;
}
