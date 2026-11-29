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

    printf("Digite os %d valores:\n", n);
    for (i = 0; i < n; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%lf", &dados[i]);
        soma += dados[i];
    }

    media = soma / n;

    for (i = 0; i < n; i++) {
        soma_diferencas += pow(dados[i] - media, 2);
    }

    desvio_populacional = sqrt(soma_diferencas / n);
    desvio_amostral = sqrt(soma_diferencas / (n - 1));

    printf("\n--- Resultados ---\n");
    printf("Media: %.4lf\n", media);
    printf("Desvio Padrao Populacional: %.4lf\n", desvio_populacional);
    printf("Desvio Padrao Amostral:     %.4lf\n", desvio_amostral);

    return 0;
}