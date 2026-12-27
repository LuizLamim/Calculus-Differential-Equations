#include <stdio.h>
#include <stdlib.h>

int main() {
    int opcao;
    double v, i, r, p;

    printf("========================================\n");
    printf("   CALCULADORA DE POTENCIA ELETRICA     \n");
    printf("========================================\n");
    printf("Escolha a formula de acordo com os dados disponiveis:\n\n");
    printf("1. P = V * I    (Tensao e Corrente)\n");
    printf("2. P = R * I^2  (Resistencia e Corrente)\n");
    printf("3. P = V^2 / R  (Tensao e Resistencia)\n");
    printf("\nDigite a opcao desejada (1, 2 ou 3): ");
    scanf("%d", &opcao);

    printf("\n");

    switch (opcao) {
        case 1:
            printf("Digite a Tensao (V) em Volts: ");
            scanf("%lf", &v);
            printf("Digite a Corrente (I) em Amperes: ");
            scanf("%lf", &i);
            p = v * i;
            printf("\n>>> Potencia Eletrica (P) = %.2lf Watts (W)\n", p);
            break;

        case 2:
            printf("Digite a Resistencia (R) em Ohms: ");
            scanf("%lf", &r);
            printf("Digite a Corrente (I) em Amperes: ");
            scanf("%lf", &i);
            p = r * (i * i);
            printf("\n>>> Potencia Eletrica (P) = %.2lf Watts (W)\n", p);
            break;

        case 3:
            printf("Digite a Tensao (V) em Volts: ");
            scanf("%lf", &v);
            printf("Digite a Resistencia (R) em Ohms: ");
            scanf("%lf", &r);
            
            // Verificacao para evitar divisao por zero
            if (r == 0) {
                printf("\n[Erro] A resistencia nao pode ser zero!\n");
            } else {
                p = (v * v) / r;
                printf("\n>>> Potencia Eletrica (P) = %.2lf Watts (W)\n", p);
            }
            break;

        default:
            printf("[Erro] Opcao invalida! Execute o programa novamente e escolha 1, 2 ou 3.\n");
            break;
    }

    return 0;
}
