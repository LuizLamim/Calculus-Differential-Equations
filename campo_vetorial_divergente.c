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