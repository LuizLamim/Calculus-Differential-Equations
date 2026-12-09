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