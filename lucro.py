def calcular_lucro_liquido():
    print("=== Calculadora de Lucro Líquido de Produto ===\n")
    
    try:
        # Entrada de dados
        nome_produto = input("Nome do produto: ")
        preco_venda = float(input("Preço de venda (R$): "))
        custo_produto = float(input("Custo do produto / aquisição (R$): "))
        imposto_percentual = float(input("Alíquota de imposto (%): "))
        taxa_venda_percentual = float(input("Taxas / comissões sobre a venda (%): "))
        despesas_fixas = float(input("Outras despesas por unidade (frete, embalagem, etc.) (R$): "))
        
        # Cálculos
        valor_imposto = preco_venda * (imposto_percentual / 100)
        valor_taxa = preco_venda * (taxa_venda_percentual / 100)
        
        custo_total = custo_produto + valor_imposto + valor_taxa + despesas_fixas
        lucro_liquido = preco_venda - custo_total
        
        # Evita divisão por zero caso o preço de venda seja 0
        margem_lucro = (lucro_liquido / preco_venda * 100) if preco_venda > 0 else 0
        
        # Exibição dos resultados
        print(f"\n--- Resumo para: {nome_produto} ---")
        print(f"Preço de Venda:        R$ {preco_venda:.2f}")
        print(f"Custo do Produto:      R$ {custo_produto:.2f}")
        print(f"Impostos ({imposto_percentual}%):      R$ {valor_imposto:.2f}")
        print(f"Taxas ({taxa_venda_percentual}%):         R$ {valor_taxa:.2f}")
        print(f"Outras Despesas:       R$ {despesas_fixas:.2f}")
        print(f"Custo Total:           R$ {custo_total:.2f}")
        print("-" * 35)
        print(f"Lucro Líquido:         R$ {lucro_liquido:.2f}")
        print(f"Margem de Lucro:       {margem_lucro:.2f}%")
        
        if lucro_liquido < 0:
            print("\nAtenção: Você está tendo PREJUÍZO com este produto!")
        elif lucro_liquido == 0:
            print("\nAtenção: Você está no ponto de equilíbrio (sem lucro nem prejuízo).")
            
    except ValueError:
        print("\nErro: Por favor, digite apenas números válidos (use ponto para decimais, ex: 49.90).")

if __name__ == "__main__":
    calcular_lucro_liquido()
