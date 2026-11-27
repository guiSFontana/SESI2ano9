
#include <stdio.h>
#include <string.h>

struct Tutor {
    int codigo;
    char nome[50];
    char contato[20];
};

struct Animal {
    int codigo;
    char nome[50];
    char especie[30];
    int idade;
    int codigoTutor;
};

struct Consulta {
    int codigoAnimal;
    char data[20];
    char servico[50];
    float valor;
};

int main() {

    struct Tutor tutores[50];
    struct Animal animais[50];
    struct Consulta consultas[100];

    int totalTutores = 0;
    int totalAnimais = 0;
    int totalConsultas = 0;

    int opcao;
    int i, codigo, encontrou;
    float total;

    do {

        printf("\n===== CLINICA VETERINARIA - BANHO E TOSA =====\n");
        printf("1 - Cadastrar tutor\n");
        printf("2 - Cadastrar animal\n");
        printf("3 - Registrar consulta\n");
        printf("4 - Historico do animal\n");
        printf("5 - Relatorio de consultas\n");
        printf("0 - Sair\n");

        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1:

                printf("\n--- CADASTRAR TUTOR ---\n");

                printf("Codigo: ");
                scanf("%d", &tutores[totalTutores].codigo);

                printf("Nome: ");
                scanf(" %49[^\n]", tutores[totalTutores].nome);

                printf("Contato: ");
                scanf(" %19[^\n]", tutores[totalTutores].contato);

                totalTutores++;

                printf("\nTutor cadastrado!\n");

                break;

            case 2:

                printf("\n--- CADASTRAR ANIMAL ---\n");

                printf("Codigo do animal: ");
                scanf("%d", &animais[totalAnimais].codigo);

                printf("Nome: ");
                scanf(" %49[^\n]", animais[totalAnimais].nome);

                printf("Especie: ");
                scanf(" %29[^\n]", animais[totalAnimais].especie);

                printf("Idade: ");
                scanf("%d", &animais[totalAnimais].idade);

                printf("Codigo do tutor: ");
                scanf("%d", &codigo);

                encontrou = 0;

                for (i = 0; i < totalTutores; i++) {
                    if (tutores[i].codigo == codigo) {
                        encontrou = 1;
                    }
                }

                if (encontrou == 1) {

                    animais[totalAnimais].codigoTutor = codigo;
                    totalAnimais++;

                    printf("\nAnimal cadastrado!\n");

                } else {

                    printf("\nTutor nao encontrado!\n");
                    printf("Animal nao cadastrado.\n");

                }

                break;

            case 3:

                printf("\n--- REGISTRAR CONSULTA ---\n");

                printf("Codigo do animal: ");
                scanf("%d", &codigo);

                encontrou = 0;

                for (i = 0; i < totalAnimais; i++) {
                    if (animais[i].codigo == codigo) {
                        encontrou = 1;
                    }
                }

                if (encontrou == 1) {

                    consultas[totalConsultas].codigoAnimal = codigo;

                    printf("Data: ");
                    scanf(" %19[^\n]", consultas[totalConsultas].data);

                    printf("Servico: ");
                    scanf(" %49[^\n]", consultas[totalConsultas].servico);

                    printf("Valor a pagar: ");
                    scanf("%f", &consultas[totalConsultas].valor);

                    totalConsultas++;

                    printf("\nConsulta registrada!\n");

                } else {

                    printf("\nAnimal nao cadastrado!\n");
                    printf("Atendimento nao permitido.\n");

                }

                break;

            case 4:

                printf("\n--- HISTORICO DO ANIMAL ---\n");

                printf("Codigo do animal: ");
                scanf("%d", &codigo);

                encontrou = 0;

                for (i = 0; i < totalAnimais; i++) {

                    if (animais[i].codigo == codigo) {

                        printf("\nAnimal: %s\n", animais[i].nome);
                        printf("Especie: %s\n", animais[i].especie);

                        encontrou = 1;
                    }
                }

                if (encontrou == 0) {
                    printf("\nAnimal nao encontrado!\n");
                } else {

                    for (i = 0; i < totalConsultas; i++) {

                        if (consultas[i].codigoAnimal == codigo) {

                            printf("\nData: %s\n", consultas[i].data);
                            printf("Servico: %s\n", consultas[i].servico);
                            printf("Valor: R$ %.2f\n", consultas[i].valor);

                        }
                    }
                }

                break;

            case 5:

                printf("\n--- RELATORIO GERAL ---\n");

                total = 0;

                printf("Total de tutores: %d\n", totalTutores);
                printf("Total de animais: %d\n", totalAnimais);
                printf("Total de consultas: %d\n", totalConsultas);

                for (i = 0; i < totalConsultas; i++) {

                    printf("\nAnimal codigo: %d\n", consultas[i].codigoAnimal);
                    printf("Data: %s\n", consultas[i].data);
                    printf("Servico: %s\n", consultas[i].servico);
                    printf("Valor: R$ %.2f\n", consultas[i].valor);

                    total = total + consultas[i].valor;
                }

                printf("\nTotal arrecadado: R$ %.2f\n", total);

                break;

            case 0:

                printf("\nSistema encerrado!\n");

                break;

            default:

                printf("\nOpcao invalida!\n");

        }

    } while (opcao != 0);

    return 0;
}
