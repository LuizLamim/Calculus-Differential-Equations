import numpy as np
import matplotlib.pyplot as plt

# Cria 400 pontos igualmente espaçados entre 0 e 25
# (Começa em 0 porque não existe raiz quadrada real para números negativos)
x = np.linspace(0, 25, 400)

# Calcula a raiz quadrada de cada valor de x
y = np.sqrt(x)