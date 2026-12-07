import pandas as pd

def organizar_excel(
    arquivo_entrada: str,
    arquivo_saida: str,
    coluna_ordenacao: str,
    crescente: bool = True,
) -> None: