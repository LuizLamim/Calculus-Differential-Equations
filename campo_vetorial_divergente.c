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
}

// Calcula a divergência numérica em (x, y) usando diferenças finitas centrais
double calcular_divergencia(double x, double y, double h) {
    double dFx_dx = (campo_vetorial(x + h, y).x - campo_vetorial(x - h, y).x) / (2.0 * h);
    double dFy_dy = (campo_vetorial(x, y + h).y - campo_vetorial(x, y - h).y) / (2.0 * h);
    return dFx_dx + dFy_dy;
}

// Retorna um caractere ASCII indicando a direção aproximada do vetor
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

int main() {
    int limite = 4;
    double h = 0.001;

    printf("=== Visualizacao do Campo Vetorial F(x, y) = (x, y) ===\n\n");

    // Percorre o eixo Y de cima para baixo para imprimir no formato cartesiano
    for (int y = limite; y >= -limite; y--) {
        printf("%2d | ", y);
        for (int x = -limite; x <= limite; x++) {
            Vetor2D v = campo_vetorial((double)x, (double)y);
            char simbolo = obter_simbolo_direcao(v);
            printf(" %c ", simbolo);
        }
        printf("\n");
    }

    printf("   +---------------------------\n");
    printf("     ");
    for (int x = -limite; x <= limite; x++) {
        printf("%2d ", x);
    }
    printf("\n\n");

    // Exemplo de cálculo pontual
    double px = 2.0, py = -3.0;
    Vetor2D exemplo = campo_vetorial(px, py);
    double div = calcular_divergencia(px, py, h);

    printf("Analise no ponto (%.1f, %.1f):\n", px, py);
    printf("- Vetor F(x, y) : (%.2f, %.2f)\n", exemplo.x, exemplo.y);
    printf("- Magnitude     : %.2f\n", hypot(exemplo.x, exemplo.y));
    printf("- Divergencia   : %.2f (Positiva -> Fonte/Expansao)\n", div);

    return 0;
}