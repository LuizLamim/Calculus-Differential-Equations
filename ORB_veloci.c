#include <stdio.h>
#include <math.h>

// Constante gravitacional universal (m^3 / (kg * s^2))
#define G 6.67430e-11

int main() {
    int opcao;
    double massa, raio_corpo, altitude_km, raio_orbita, velocidade;

    printf("=== Calculadora de Velocidade Orbital ===\n");
    printf("Escolha o corpo celeste:\n");
    printf("1 - Terra\n");
    printf("2 - Lua\n");
    printf("3 - Marte\n");
    printf("4 - Outro (inserir manualmente)\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1: // Terra
            massa = 5.972e24;       // kg
            raio_corpo = 6371000.0; // metros (6.371 km)
            break;
        case 2: // Lua
            massa = 7.342e22;       // kg
            raio_corpo = 1737400.0; // metros (1.737,4 km)
            break;
        case 3: // Marte
            massa = 6.417e23;       // kg
            raio_corpo = 3389500.0; // metros (3.389,5 km)
            break;
        case 4: // Manual
            printf("Digite a massa do corpo central (em kg, ex: 5.972e24): ");
            scanf("%lf", &massa);
            printf("Digite o raio do corpo central (em metros, ex: 6371000): ");
            scanf("%lf", &raio_corpo);
            break;
        default:
            printf("Opcao invalida!\n");
            return 1;
    }

    printf("Digite a altitude da orbita (em km): ");
    scanf("%lf", &altitude_km);

    if (massa <= 0 || raio_corpo <= 0 || altitude_km < 0) {
        printf("Erro: os valores devem ser positivos (altitude >= 0).\n");
        return 1;
    }

    // Converte altitude para metros e calcula o raio total da orbita
    raio_orbita = raio_corpo + (altitude_km * 1000.0);

    // Calcula a velocidade orbital: v = sqrt(G * M / r)
    velocidade = sqrt((G * massa) / raio_orbita);

    printf("\n--- Resultado ---\n");
    printf("Velocidade orbital: %.2f m/s\n", velocidade);
    printf("Velocidade orbital: %.2f km/s\n", velocidade / 1000.0);
    printf("Velocidade orbital: %.2f km/h\n", velocidade * 3.6);

    return 0;
}
