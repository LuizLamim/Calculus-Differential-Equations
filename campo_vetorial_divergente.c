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

char obter_simbolo_direcao(Vetor2D v) {
    double mag = hypot(v.x, v.y);
    if (mag < 1e-6) return 'o'; // Ponto de origem (vetor nulo)

    // Ângulo em graus no intervalo [-180, 180]
    double angulo = atan2(v.y, v.x) * (180.0 / M_PI);

    if (angulo >= -22.5 && angulo < 22.5)   return '>';
    if (angulo >= 22.5 && angulo < 67.5)    return '/';
    if (angulo >= 67.5 && angulo < 112.5)   return '^';
    if (angulo >= 112.5 && angulo < 157.5)  return '\\';
    if (angulo >= 157.5 || angulo < -157.5) return '<';
    if (angulo >= -157.5 && angulo < -112.5) return '/';
    if (angulo >= -112.5 && angulo < -67.5) return 'v';
    return '\\'; // [-67.5, -22.5)
}