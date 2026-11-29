#include <stdio.h>
#include <math.h>

int main() {
    int n, i;
    double soma = 0.0, media, soma_diferencas = 0.0;
    double desvio_populacional, desvio_amostral;

    printf("Digite a quantidade de elementos: ");
    scanf("%d", &n);

    if (n <= 1) {
        printf("Erro: Insira pelo menos 2 elementos para calcular o desvio padrao.\n");
        return 1;
    }

    double dados[n];

    return 0;
}