#include <iostream>
#include <iomanip> // Para formatar as casas decimais

using namespace std;

int main() {
    double custoUnitario, precoVenda, receitaTotal, custoTotal, lucro, margem;
    int quantidade;

    cout << "=== Calculadora de Lucro ===" << endl;

    // Entrada de dados
    cout << "Digite o custo unitario (R$): ";
    cin >> custoUnitario;

    cout << "Digite o preco de venda unitario (R$): ";
    cin >> precoVenda;

    cout << "Digite a quantidade vendida: ";
    cin >> quantidade;

    // Cálculos
    custoTotal = custoUnitario * quantidade;
    receitaTotal = precoVenda * quantidade;
    lucro = receitaTotal - custoTotal;

    // Configura a saída para mostrar 2 casas decimais
    cout << fixed << setprecision(2);

    cout << "\n--- Resultado ---" << endl;
    cout << "Custo Total: R$ " << custoTotal << endl;
    cout << "Receita Total: R$ " << receitaTotal << endl;

    if (lucro > 0) {
        margem = (lucro / receitaTotal) * 100.0;
        cout << "Lucro: R$ " << lucro << endl;
        cout << "Margem de Lucro: " << margem << "%" << endl;
    } else if (lucro < 0) {
        cout << "Prejuizo: R$ " << -lucro << endl; // Mostra o valor positivo
    } else {
        cout << "Empate! Nao houve lucro nem prejuizo." << endl;
    }

    return 0;
}
