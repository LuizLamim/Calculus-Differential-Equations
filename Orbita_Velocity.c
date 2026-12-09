#include <stdio.h>
#include <math.h>

// Constante Gravitacional Universal (m^3 kg^-1 s^-2)
#define G 6.67430e-11

// Constantes padrão para a Terra
#define MASSA_TERRA 5.972e24    // em kg
#define RAIO_TERRA 6371000.0    // em metros (6.371 km)

double calcular_velocidade_orbital(double massa, double raio_total) {
    return sqrt((G * massa) / raio_total);
}

int main() {
    int opcao;
    double massa, raio_corpo, altitude_km, raio_total, velocidade_ms, velocidade_kms;

    printf("=== Calculadora de Velocidade Orbital ===\n");
    printf("1. Orbita ao redor da Terra\n");
    printf("2. Outro corpo celeste (personalizado)\n");
    printf("Escolha uma opcao: ");
    
    if (scanf("%d", &opcao) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    if (opcao == 1) {
        massa = MASSA_TERRA;
        raio_corpo = RAIO_TERRA;
        printf("\nDigite a altitude da orbita em km (ex: 408 para a ISS): ");
        scanf("%lf", &altitude_km);
    } else if (opcao == 2) {
        printf("\nDigite a massa do corpo central em kg (ex: 1.989e30 para o Sol): ");
        scanf("%lf", &massa);
        printf("Digite o raio do corpo central em km: ");
        scanf("%lf", &raio_corpo);
        raio_corpo *= 1000.0; // Converte para metros
        printf("Digite a altitude da orbita em km: ");
        scanf("%lf", &altitude_km);
    } else {
        printf("Opcao invalida.\n");
        return 1;
    }

    if (altitude_km < 0) {
        printf("Erro: A altitude nao pode ser negativa.\n");
        return 1;
    }

    // Raio total da orbita em metros (Raio do planeta + altitude)
    raio_total = raio_corpo + (altitude_km * 1000.0);

    // Cálculo
    velocidade_ms = calcular_velocidade_orbital(massa, raio_total);
    velocidade_kms = velocidade_ms / 1000.0;

    printf("\n--- Resultados ---\n");
    printf("Raio orbital total: %.2f km\n", raio_total / 1000.0);
    printf("Velocidade orbital: %.2f m/s (%.2f km/s)\n", velocidade_ms, velocidade_kms);

    return 0;
}