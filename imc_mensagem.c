#include <stdio.h>

int main() {
    float peso, altura, imc;

    // Entrada de dados
    printf("Digite o seu peso (em kg): ");
    scanf("%f", &peso);

    printf("Digite a sua altura (em metros, ex: 1.75): ");
    scanf("%f", &altura);

    // Cálculo do IMC
    imc = peso / (altura * altura);

    // Exibe o resultado com duas casas decimais
    printf("\nSeu IMC é: %.2f\n", imc);

    // Classificação
    if (imc < 18.5) {
        printf("Classificação: Abaixo do peso.\n");
    } else if (imc < 25.0) {
        printf("Classificação: Peso normal.\n");
    } else {
        printf("Classificação: Acima do peso.\n");
    }

    return 0;
}
