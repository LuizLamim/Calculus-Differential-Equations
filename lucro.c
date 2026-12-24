#include <stdio.h>
#include <string.h>

int main() {
    char nome_produto[100];
    double preco_venda, custo_produto, imposto_percentual, taxa_venda_percentual, despesas_fixas;
    double valor_imposto, valor_taxa, custo_total, lucro_liquido, margem_lucro;

    printf("=== Calculadora de Lucro Liquido de Produto ===\n\n");

    // Entrada de dados
    printf("Nome do produto: ");
    fgets(nome_produto, sizeof(nome_produto), stdin);
    // Remove a quebra de linha (\n) capturada pelo fgets
    nome_produto[strcspn(nome_produto, "\n")] = '\0';

    printf("Preco de venda (R$): ");
    if (scanf("%lf", &preco_venda) != 1) {
        printf("\nErro: Digite um numero valido (use ponto para decimais, ex: 49.90).\n");
        return 1;
    }

    printf("Custo do produto / aquisicao (R$): ");
    if (scanf("%lf", &custo_produto) != 1) {
        printf("\nErro: Digite um numero valido.\n");
        return 1;
    }

    printf("Aliquota de imposto (%%): ");
    if (scanf("%lf", &imposto_percentual) != 1) {
        printf("\nErro: Digite um numero valido.\n");
        return 1;
    }

    printf("Taxas / comissoes sobre a venda (%%): ");
    if (scanf("%lf", &taxa_venda_percentual) != 1) {
        printf("\nErro: Digite um numero valido.\n");
        return 1;
    }

    printf("Outras despesas por unidade (frete, embalagem, etc.) (R$): ");
    if (scanf("%lf", &despesas_fixas) != 1) {
        printf("\nErro: Digite um numero valido.\n");
        return 1;
    }

    // Calculos
    valor_imposto = preco_venda * (imposto_percentual / 100.0);
    valor_taxa = preco_venda * (taxa_venda_percentual / 100.0);

    custo_total = custo_produto + valor_imposto + valor_taxa + despesas_fixas;
    lucro_liquido = preco_venda - custo_total;

    // Evita divisao por zero caso o preco de venda seja 0
    margem_lucro = (preco_venda > 0) ? (lucro_liquido / preco_venda * 100.0) : 0.0;

    // Exibicao dos resultados
    printf("\n--- Resumo para: %s ---\n", nome_produto);
    printf("Preco de Venda:        R$ %.2f\n", preco_venda);
    printf("Custo do Produto:      R$ %.2f\n", custo_produto);
    printf("Impostos (%.2f%%):      R$ %.2f\n", imposto_percentual, valor_imposto);
    printf("Taxas (%.2f%%):         R$ %.2f\n", taxa_venda_percentual, valor_taxa);
    printf("Outras Despesas:       R$ %.2f\n", despesas_fixas);
    printf("Custo Total:           R$ %.2f\n", custo_total);
    printf("-----------------------------------\n");
    printf("Lucro Liquido:         R$ %.2f\n", lucro_liquido);
    printf("Margem de Lucro:       %.2f%%\n", margem_lucro);

    if (lucro_liquido < 0) {
        printf("\nAtencao: Voce esta tendo PREJUIZO com este produto!\n");
    } else if (lucro_liquido == 0) {
        printf("\nAtencao: Voce esta no ponto de equilibrio (sem lucro nem prejuizo).\n");
    }

    return 0;
}
