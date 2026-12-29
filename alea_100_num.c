#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Inicializa o gerador de números aleatórios com base no relógio do sistema
    srand(time(NULL));

    // Gera um número entre 1 e 100
    // (rand() % 100) gera de 0 a 99; somando 1, fica de 1 a 100
    int numero = (rand() % 100) + 1;

    printf("Numero aleatorio gerado: %d\n", numero);

    return 0;
}
