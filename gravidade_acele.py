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