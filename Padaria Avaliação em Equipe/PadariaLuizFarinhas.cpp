#include <stdio.h>

int main() {
    char cliente[50];
    int opcao, codigo, quantidade, i;
    int vendas = 0, unidadesVendidas = 0;

    int estoque1 = 50, estoque2 = 30, estoque3 = 20;
    int estoque4 = 15, estoque5 = 12, estoque6 = 18;
    int estoque7 = 25, estoque8 = 40, estoque9 = 20;
    int estoque10 = 15;

    int vendidos1 = 0, vendidos2 = 0, vendidos3 = 0;
    int vendidos4 = 0, vendidos5 = 0, vendidos6 = 0;
    int vendidos7 = 0, vendidos8 = 0, vendidos9 = 0;
    int vendidos10 = 0;

    float total, recebido, troco;
    float arrecadacao = 0;

    printf("BEM-VINDO A PADARIA LUIZ FARINHAS!\n");

    printf("Digite seu nome: ");
    scanf("%49s", cliente);

    do {
        printf("\n===== MENU DA PADARIA =====\n");
        printf("Ola, %s!\n", cliente);
        printf("1 - Consultar produtos\n");
        printf("2 - Realizar Compra\n");
        printf("3 - Repor estoque\n");
        printf("4 - Relatorio do turno\n");
        printf("5 - Atender outro cliente\n");
        printf("0 - Encerrar sistema\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("\n===== PRODUTOS =====\n");

            printf("1  - Pao frances      | R$ 1.00 | Estoque: %d\n", estoque1);
            printf("2  - Pao de queijo    | R$ 3.50 | Estoque: %d\n", estoque2);
            printf("3  - Coxinha          | R$ 7.00 | Estoque: %d\n", estoque3);
            printf("4  - Pastel           | R$ 8.00 | Estoque: %d\n", estoque4);
            printf("5  - Fatia de bolo    | R$ 6.00 | Estoque: %d\n", estoque5);
            printf("6  - Sonho            | R$ 5.00 | Estoque: %d\n", estoque6);
            printf("7  - Cookie           | R$ 4.00 | Estoque: %d\n", estoque7);
            printf("8  - Cafe             | R$ 4.50 | Estoque: %d\n", estoque8);
            printf("9  - Suco             | R$ 6.00 | Estoque: %d\n", estoque9);
            printf("10 - Chocolate quente | R$ 7.50 | Estoque: %d\n", estoque10);
        }

        else if (opcao == 2) {
            printf("\n===== REALIZAR COMPRA =====\n");
            printf("Digite o codigo do produto (1 a 10): ");
            scanf("%d", &codigo);

            if (codigo < 1 || codigo > 10) {
                printf("Codigo invalido!\n");
            }
            else {
                printf("Digite a quantidade: ");
                scanf("%d", &quantidade);

                if (quantidade <= 0) {
                    printf("Quantidade invalida!\n");
                }
                else {
                    total = 0;

                    if (codigo == 1 && quantidade <= estoque1)
                        total = 1.00 * quantidade;
                    else if (codigo == 2 && quantidade <= estoque2)
                        total = 3.50 * quantidade;
                    else if (codigo == 3 && quantidade <= estoque3)
                        total = 7.00 * quantidade;
                    else if (codigo == 4 && quantidade <= estoque4)
                        total = 8.00 * quantidade;
                    else if (codigo == 5 && quantidade <= estoque5)
                        total = 6.00 * quantidade;
                    else if (codigo == 6 && quantidade <= estoque6)
                        total = 5.00 * quantidade;
                    else if (codigo == 7 && quantidade <= estoque7)
                        total = 4.00 * quantidade;
                    else if (codigo == 8 && quantidade <= estoque8)
                        total = 4.50 * quantidade;
                    else if (codigo == 9 && quantidade <= estoque9)
                        total = 6.00 * quantidade;
                    else if (codigo == 10 && quantidade <= estoque10)
                        total = 7.50 * quantidade;

                    if (total == 0) {
                        printf("Estoque insuficiente!\n");
                    }
                    else {
                        if (codigo == 1)
                            printf("Produto: Pao frances\n");
                        else if (codigo == 2)
                            printf("Produto: Pao de queijo\n");
                        else if (codigo == 3)
                            printf("Produto: Coxinha\n");
                        else if (codigo == 4)
                            printf("Produto: Pastel\n");
                        else if (codigo == 5)
                            printf("Produto: Fatia de bolo\n");
                        else if (codigo == 6)
                            printf("Produto: Sonho\n");
                        else if (codigo == 7)
                            printf("Produto: Cookie\n");
                        else if (codigo == 8)
                            printf("Produto: Cafe\n");
                        else if (codigo == 9)
                            printf("Produto: Suco\n");
                        else
                            printf("Produto: Chocolate quente\n");

                        printf("Total: R$ %.2f\n", total);
                        printf("Valor recebido: R$ ");
                        scanf("%f", &recebido);

                        if (recebido < total) {
                            printf("Dinheiro insuficiente! Venda cancelada.\n");
                        }
                        else {
                            troco = recebido - total;

                            if (codigo == 1) {
                                estoque1 -= quantidade;
                                vendidos1 += quantidade;
                            }
                            else if (codigo == 2) {
                                estoque2 -= quantidade;
                                vendidos2 += quantidade;
                            }
                            else if (codigo == 3) {
                                estoque3 -= quantidade;
                                vendidos3 += quantidade;
                            }
                            else if (codigo == 4) {
                                estoque4 -= quantidade;
                                vendidos4 += quantidade;
                            }
                            else if (codigo == 5) {
                                estoque5 -= quantidade;
                                vendidos5 += quantidade;
                            }
                            else if (codigo == 6) {
                                estoque6 -= quantidade;
                                vendidos6 += quantidade;
                            }
                            else if (codigo == 7) {
                                estoque7 -= quantidade;
                                vendidos7 += quantidade;
                            }
                            else if (codigo == 8) {
                                estoque8 -= quantidade;
                                vendidos8 += quantidade;
                            }
                            else if (codigo == 9) {
                                estoque9 -= quantidade;
                                vendidos9 += quantidade;
                            }
                            else {
                                estoque10 -= quantidade;
                                vendidos10 += quantidade;
                            }

                            vendas++;
                            unidadesVendidas += quantidade;
                            arrecadacao += total;

                            printf("\nVenda realizada!\n");
                            printf("Total: R$ %.2f\n", total);
                            printf("Troco: R$ %.2f\n", troco);

                            if (codigo == 1)
                                printf("Estoque restante: %d\n", estoque1);
                            else if (codigo == 2)
                                printf("Estoque restante: %d\n", estoque2);
                            else if (codigo == 3)
                                printf("Estoque restante: %d\n", estoque3);
                            else if (codigo == 4)
                                printf("Estoque restante: %d\n", estoque4);
                            else if (codigo == 5)
                                printf("Estoque restante: %d\n", estoque5);
                            else if (codigo == 6)
                                printf("Estoque restante: %d\n", estoque6);
                            else if (codigo == 7)
                                printf("Estoque restante: %d\n", estoque7);
                            else if (codigo == 8)
                                printf("Estoque restante: %d\n", estoque8);
                            else if (codigo == 9)
                                printf("Estoque restante: %d\n", estoque9);
                            else
                                printf("Estoque restante: %d\n", estoque10);
                        }
                    }
                }
            }
        }

        else if (opcao == 3) {
            printf("\n===== REPOSICAO DE ESTOQUE =====\n");
            printf("Digite o codigo do produto (1 a 10): ");
            scanf("%d", &codigo);

            if (codigo < 1 || codigo > 10) {
                printf("Codigo invalido!\n");
            }
            else {
                printf("Quantidade para repor: ");
                scanf("%d", &quantidade);

                if (quantidade <= 0) {
                    printf("Quantidade invalida!\n");
                }
                else {
                    if (codigo == 1)
                        estoque1 += quantidade;
                    else if (codigo == 2)
                        estoque2 += quantidade;
                    else if (codigo == 3)
                        estoque3 += quantidade;
                    else if (codigo == 4)
                        estoque4 += quantidade;
                    else if (codigo == 5)
                        estoque5 += quantidade;
                    else if (codigo == 6)
                        estoque6 += quantidade;
                    else if (codigo == 7)
                        estoque7 += quantidade;
                    else if (codigo == 8)
                        estoque8 += quantidade;
                    else if (codigo == 9)
                        estoque9 += quantidade;
                    else
                        estoque10 += quantidade;

                    printf("Estoque atualizado!\n");
                }
            }
        }

        else if (opcao == 4) {
            printf("\n===== RELATORIO DO TURNO =====\n");
            printf("Vendas realizadas: %d\n", vendas);
            printf("Unidades vendidas: %d\n", unidadesVendidas);
            printf("Arrecadacao: R$ %.2f\n\n", arrecadacao);

            printf("Pao frances      | Vendidos: %d | Estoque: %d\n", vendidos1, estoque1);
            printf("Pao de queijo    | Vendidos: %d | Estoque: %d\n", vendidos2, estoque2);
            printf("Coxinha          | Vendidos: %d | Estoque: %d\n", vendidos3, estoque3);
            printf("Pastel           | Vendidos: %d | Estoque: %d\n", vendidos4, estoque4);
            printf("Fatia de bolo    | Vendidos: %d | Estoque: %d\n", vendidos5, estoque5);
            printf("Sonho            | Vendidos: %d | Estoque: %d\n", vendidos6, estoque6);
            printf("Cookie           | Vendidos: %d | Estoque: %d\n", vendidos7, estoque7);
            printf("Cafe             | Vendidos: %d | Estoque: %d\n", vendidos8, estoque8);
            printf("Suco             | Vendidos: %d | Estoque: %d\n", vendidos9, estoque9);
            printf("Chocolate quente | Vendidos: %d | Estoque: %d\n", vendidos10, estoque10);
        }

        else if (opcao == 5) {
            printf("Digite o nome do novo cliente: ");
            scanf("%49s", cliente);
            printf("Ola, %s! Seja bem-vindo!\n", cliente);
        }

        else if (opcao == 0) {
            printf("\n===== RESUMO FINAL =====\n");
            printf("Vendas realizadas: %d\n", vendas);
            printf("Unidades vendidas: %d\n", unidadesVendidas);
            printf("Arrecadacao total: R$ %.2f\n", arrecadacao);
            printf("Sistema encerrado!\n");
        }

        else {
            printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}