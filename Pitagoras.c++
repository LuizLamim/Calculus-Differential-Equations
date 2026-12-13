#include <iostream>
#include <cmath> // Necessário para sqrt() e hypot()
#include <iomanip> // Necessário para formatar as casas decimais

int main() {
    double catetoA, catetoB, hipotenusa;

    std::cout << "Digite o valor do primeiro cateto: ";
    std::cin >> catetoA;

    std::cout << "Digite o valor do segundo cateto: ";
    std::cin >> catetoB;

    // Validação simples para garantir medidas positivas
    if (catetoA <= 0 || catetoB <= 0) {
        std::cout << "Erro: Os catetos devem ser valores maiores que zero." << std::endl;
        return 1;
    }

    // Método 1: Usando std::hypot (recomendado, evita overflow em números muito grandes)
    hipotenusa = std::hypot(catetoA, catetoB);

    // Método 2 (alternativo): Fórmula clássica
    // hipotenusa = std::sqrt((catetoA * catetoA) + (catetoB * catetoB));

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "A hipotenusa do triangulo e: " << hipotenusa << std::endl;

    return 0;
}