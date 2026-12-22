import pandas as pd

dados = {
    'Produto': ['Notebook', 'Mouse', 'Teclado', 'Monitor', 'Cadeira Gamer', 'Headset', 'Webcam'],
    'Categoria': ['Informática', 'Acessórios', 'Acessórios', 'Informática', 'Móveis', 'Acessórios', 'Acessórios'],
    'Preco': [3500.00, 80.00, 150.00, 1200.00, 950.00, 220.00, 180.00],
    'Estoque': [10, 50, 30, 8, 5, 0, 25],
    'Avaliacao': [4.8, 4.2, 4.5, 4.7, 4.9, 3.8, 4.0]
}

df = pd.DataFrame(dados)

print("=== TABELA ORIGINAL ===")
print(df)
print("\n" + "="*50 + "\n")