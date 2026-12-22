import pandas as pd

# 1. Criando um conjunto de dados fictício (DataFrame)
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

# --- EXEMPLOS DE FILTRAGEM ---

# 1. Filtro simples (por valor numérico)
# Produtos com preço maior que R$ 500
filtro_preco = df[df['Preco'] > 500]
print("=== 1. PRODUTOS COM PREÇO > R$ 500 ===")
print(filtro_preco)
print("\n")

# 2. Filtro por texto exato
# Apenas produtos da categoria 'Acessórios'
filtro_categoria = df[df['Categoria'] == 'Acessórios']
print("=== 2. APENAS ACESSÓRIOS ===")
print(filtro_categoria)
print("\n")

# 3. Filtro com múltiplas condições (E / AND -> usamos '&')
# Acessórios com preço menor que R$ 200 E que tenham estoque disponível
# Atenção: coloque cada condição entre parênteses!
filtro_multiplo_e = df[(df['Categoria'] == 'Acessórios') & (df['Preco'] < 200) & (df['Estoque'] > 0)]
print("=== 3. ACESSÓRIOS < R$ 200 COM ESTOQUE ===")
print(filtro_multiplo_e)
print("\n")

# 4. Filtro com múltiplas condições (OU / OR -> usamos '|')
# Produtos da categoria 'Informática' OU 'Móveis'
filtro_multiplo_ou = df[(df['Categoria'] == 'Informática') | (df['Categoria'] == 'Móveis')]
print("=== 4. INFORMÁTICA OU MÓVEIS ===")
print(filtro_multiplo_ou)
print("\n")

# 5. Filtro usando lista de valores (.isin)
# Mais limpo quando você quer filtrar várias opções na mesma coluna
lista_produtos = ['Notebook', 'Monitor', 'Webcam']
filtro_lista = df[df['Produto'].isin(lista_produtos)]
print("=== 5. PRODUTOS ESPECÍFICOS (ISIN) ===")
print(filtro_lista)
print("\n")

# 6. Filtro por parte de um texto (.str.contains)
# Produtos que contenham a palavra "Gamer" ou "book" (case=False ignora maiúsculas/minúsculas)
filtro_texto = df[df['Produto'].str.contains('gamer|book', case=False, na=False)]
print("=== 6. CONTÉM 'GAMER' OU 'BOOK' NO NOME ===")
print(filtro_texto)
print("\n")

# 7. Usando o método .query() (Sintaxe mais limpa e parecida com SQL)
# Produtos com avaliação >= 4.5 e estoque >= 10
filtro_query = df.query('Avaliacao >= 4.5 and Estoque >= 10')
print("=== 7. USANDO QUERY (AVALIAÇÃO >= 4.5 E ESTOQUE >= 10) ===")
print(filtro_query)
