import pandas as pd


def organizar_excel(
    arquivo_entrada: str,
    arquivo_saida: str,
    coluna_ordenacao: str,
    crescente: bool = True,
) -> None:
  try:
    # 1. Lê o arquivo Excel
    df = pd.read_excel(arquivo_entrada)

    # 2. Remove linhas onde todas as células estão vazias
    df = df.dropna(how="all")

    # 3. Remove espaços extras no início e fim dos textos
    df = df.apply(
        lambda col: col.str.strip() if col.dtype == "object" else col
    )

    # 4. Remove linhas exatamente duplicadas
    df = df.drop_duplicates()

    # 5. Ordena pela coluna escolhida
    if coluna_ordenacao in df.columns:
      df = df.sort_values(by=coluna_ordenacao, ascending=crescente)
    else:
      print(
          f"Aviso: A coluna '{coluna_ordenacao}' não existe. A ordem original"
          " foi mantida."
      )
      print(f"Colunas disponíveis: {list(df.columns)}")

    # 6. Salva o resultado em um novo arquivo Excel (sem o índice numérico do pandas)
    df.to_excel(arquivo_saida, index=False)
    print(f"Planilha organizada salva com sucesso em: {arquivo_saida}")

  except FileNotFoundError:
    print(f"Erro: O arquivo '{arquivo_entrada}' não foi encontrado.")
  except Exception as e:
    print(f"Ocorreu um erro inesperado: {e}")


# --- Exemplo de uso ---
if __name__ == "__main__":
  organizar_excel(
      arquivo_entrada="dados_baguncados.xlsx",
      arquivo_saida="dados_organizados.xlsx",
      coluna_ordenacao="Nome",  # Altere para o nome exato da coluna desejada
      crescente=True,  # True para A-Z / 0-9 | False para Z-A / 9-0
  )