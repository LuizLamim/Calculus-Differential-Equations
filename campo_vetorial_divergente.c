#include <stdio.h>
#include <math.h>

// Estrutura para representar um vetor 2D
typedef struct {
    double x;
    double y;
} Vetor2D;

// Função do campo vetorial: F(x, y) = (x, y) -> Divergente positivo
Vetor2D campo_vetorial(double x, double y) {
    Vetor2D v;
    v.x = x;
    v.y = y;
    return v;

    double calcular_divergencia(double x, double y, double h) {
    double dFx_dx = (campo_vetorial(x + h, y).x - campo_vetorial(x - h, y).x) / (2.0 * h);
    double dFy_dy = (campo_vetorial(x, y + h).y - campo_vetorial(x, y - h).y) / (2.0 * h);
    return dFx_dx + dFy_dy;
}