#include <stdio.h>

int main() {
    int opcao;
    float tensao, resistencia, potencia, corrente;

    printf("=== Calculadora de Corrente Eletrica (I) ===\n");
    printf("Escolha os dados que voce possui:\n");
    printf("1 - Tensao (V) e Resistencia (Ohms)\n");
    printf("2 - Potencia (W) e Tensao (V)\n");

    printf("\nDigite o numero da opcao (1 ou 2): ");
    if (scanf("%d", &opcao) != 1) {
        printf("\nErro: Por favor, digite apenas numeros validos.\n");
        return 1;
    }

    if (opcao == 1) {
        printf("Digite a tensao (V) em Volts: ");
        if (scanf("%f", &tensao) != 1) {
            printf("\nErro: Entrada invalida.\n");
            return 1;
        }

        printf("Digite a resistencia (R) em Ohms: ");
        if (scanf("%f", &resistencia) != 1) {
            printf("\nErro: Entrada invalida.\n");
            return 1;
        }

        if (resistencia == 0) {
            printf("\nErro: A resistencia nao pode ser zero (divisao por zero).\n");
        } else {
            corrente = tensao / resistencia;
            printf("\nResultado: A corrente eletrica e de %.2f A (Amperes).\n", corrente);
        }

    } else if (opcao == 2) {
        printf("Digite a potencia (P) em Watts: ");
        if (scanf("%f", &potencia) != 1) {
            printf("\nErro: Entrada invalida.\n");
            return 1;
        }

        printf("Digite a tensao (V) em Volts: ");
        if (scanf("%f", &tensao) != 1) {
            printf("\nErro: Entrada invalida.\n");
            return 1;
        }

        if (tensao == 0) {
            printf("\nErro: A tensao nao pode ser zero (divisao por zero).\n");
        } else {
            corrente = potencia / tensao;
            printf("\nResultado: A corrente eletrica e de %.2f A (Amperes).\n", corrente);
        }

    } else {
        printf("\nOpcao invalida. Reinicie o programa e escolha 1 ou 2.\n");
    }

    return 0;
}
