#include <stdio.h>

int main(){
    float notas[10][3];
    int contagem[3] = {0};

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 3; j++) {
        	printf("Aluno %d, digite sua nota da prova : ", i);
            scanf("%f", &notas[i][j]);
        }
    }

    for (int i = 0; i < 10; i++) {
        int pior = 0;

        for (int j = 1; j < 3; j++) {
            if (notas[i][j] < notas[i][pior]) {
                pior = j;
            }
        }

        contagem[pior]++;
    }

    printf("Pior nota na prova 1: %d alunos\n", contagem[0]);
    printf("Pior nota na prova 2: %d alunos\n", contagem[1]);
    printf("Pior nota na prova 3: %d alunos\n", contagem[2]);

    return 0;
}
