#include <stdio.h>
#include <math.h>

#define PI 3.141592653589793

int main() {
    int opcao;
    double valor, raio;

    printf("=== Calculadora de Raio de Circunferencia ===\n");
    printf("1. Calcular a partir do comprimento (perimetro)\n");
    printf("2. Calcular a partir da area\n");
    printf("Escolha uma opcao (1 ou 2): ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        printf("Digite o comprimento da circunferencia: ");
        scanf("%lf", &valor);

        if (valor <= 0) {
            printf("Erro: o comprimento deve ser maior que zero.\n");
            return 1;
        }

        raio = valor / (2.0 * PI);
        printf("O raio da circunferencia e: %.4lf\n", raio);
    } 
    else if (opcao == 2) {
        printf("Digite a area da circunferencia: ");
        scanf("%lf", &valor);

        if (valor <= 0) {
            printf("Erro: a area deve ser maior que zero.\n");
            return 1;
        }

        raio = sqrt(valor / PI);
        printf("O raio da circunferencia e: %.4lf\n", raio);
    } 
    else {
        printf("Opcao invalida! Execute o programa novamente e escolha 1 ou 2.\n");
        return 1;
    }

    return 0;
}
