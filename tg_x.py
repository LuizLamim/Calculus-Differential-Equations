import math


def calcular_tangente():
  print("=== Calculadora de Tangente ===")
  print("1 - Angulo em Graus")
  print("2 - Angulo em Radianos")

  opcao = input("Escolha a unidade (1 ou 2): ").strip()

  if opcao not in ("1", "2"):
    print("Opcao invalida. Execute o programa novamente e digite 1 ou 2.")
    return

  entrada = input("Digite o valor do angulo: ").strip().replace(",", ".")

  try:
    valor = float(entrada)
  except ValueError:
    print("Entrada invalida. Digite um numero valido.")
    return

  if opcao == "1":
    radianos = math.radians(valor)
    unidade = f"{valor}°"
  else:
    radianos = valor
    unidade = f"{valor} rad"

  # Verifica se o cosseno esta muito proximo de zero (ex: 90°, 270°, pi/2)
  # Isso evita retornar numeros gigantes devido a imprecisao de ponto flutuante
  if math.isclose(math.cos(radianos), 0.0, abs_tol=1e-12):
    print(
        f"\nA tangente de {unidade} e indefinida (tende ao infinito, pois cos ="
        " 0)."
    )
  else:
    resultado = math.tan(radianos)
    print(f"\ntan({unidade}) = {resultado:.6f}")


if __name__ == "__main__":
  calcular_tangente()
