def calcular_corrente():
  print("=== Calculadora de Corrente Elétrica (I) ===")
  print("Escolha os dados que você possui:")
  print("1 - Tensão (V) e Resistência (Ω)")
  print("2 - Potência (W) e Tensão (V)")

  opcao = input("\nDigite o número da opção (1 ou 2): ")

  if opcao == "1":
    try:
      tensao = float(input("Digite a tensão (V) em Volts: "))
      resistencia = float(input("Digite a resistência (R) em Ohms: "))

      if resistencia == 0:
        print("\nErro: A resistência não pode ser zero (divisão por zero).")
      else:
        corrente = tensao / resistencia
        print(f"\nResultado: A corrente elétrica é de {corrente:.2f} A (Amperes).")
    except ValueError:
      print("\nErro: Por favor, digite apenas números válidos.")

  elif opcao == "2":
    try:
      potencia = float(input("Digite a potência (P) em Watts: "))
      tensao = float(input("Digite a tensão (V) em Volts: "))

      if tensao == 0:
        print("\nErro: A tensão não pode ser zero (divisão por zero).")
      else:
        corrente = potencia / tensao
        print(f"\nResultado: A corrente elétrica é de {corrente:.2f} A (Amperes).")
    except ValueError:
      print("\nErro: Por favor, digite apenas números válidos.")

  else:
    print("\nOpção inválida. Reinicie o programa e escolha 1 ou 2.")


# Executa a função
if __name__ == "__main__":
  calcular_corrente()
