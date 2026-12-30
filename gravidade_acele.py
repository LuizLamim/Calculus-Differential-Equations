import math

# Constante gravitacional universal (m³ kg⁻¹ s⁻²)
G = 6.67430e-11


def gravidade_por_astro(massa_kg: float, raio_m: float, altitude_m: float = 0.0) -> float:
    """Calcula a aceleração da gravidade usando g = G * M / (R + h)^2."""
    distancia_total = raio_m + altitude_m
    if distancia_total <= 0:
        raise ValueError("A soma do raio e da altitude deve ser maior que zero.")
    return (G * massa_kg) / (distancia_total ** 2)


def gravidade_por_pendulo(comprimento_m: float, periodo_s: float) -> float:
    """Calcula a aceleração da gravidade usando g = 4 * pi^2 * L / T^2."""
    if comprimento_m <= 0 or periodo_s <= 0:
        raise ValueError("O comprimento e o período devem ser maiores que zero.")
    return (4 * (math.pi ** 2) * comprimento_m) / (periodo_s ** 2)


def main():
    print("=== Calculadora de Aceleração da Gravidade ===")
    print("1 - Por massa e raio de um astro (Lei da Gravitação Universal)")
    print("2 - Por um pêndulo simples (Experimento)")

    opcao = input("Escolha uma opção (1 ou 2): ").strip()

    try:
        if opcao == "1":
            print("\n(Dica para a Terra: massa = 5.972e24, raio = 6371000)")
            massa = float(input("Digite a massa do astro em kg (ex: 5.972e24): "))
            raio = float(input("Digite o raio do astro em metros (ex: 6371000): "))
            altitude_str = input("Digite a altitude acima da superfície em metros (Enter para 0): ").strip()
            altitude = float(altitude_str) if altitude_str else 0.0

            g = gravidade_por_astro(massa, raio, altitude)
            print(f"\nAceleração da gravidade calculada: {g:.4f} m/s²")

        elif opcao == "2":
            comprimento = float(input("\nDigite o comprimento do fio em metros: "))
            periodo = float(input("Digite o período de oscilação (tempo de 1 ida e volta) em segundos: "))

            g = gravidade_por_pendulo(comprimento, periodo)
            print(f"\nAceleração da gravidade estimada: {g:.4f} m/s²")

        else:
            print("\nOpção inválida. Execute o programa novamente e escolha 1 ou 2.")

    except ValueError as e:
        print(f"\nErro nos dados informados: {e}")


if __name__ == "__main__":
    main()
