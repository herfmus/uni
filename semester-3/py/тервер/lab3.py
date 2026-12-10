import numpy as np
import matplotlib.pyplot as plt
import scipy.stats as sci
import math

#f = 1 * np.e**(-(x-2)**2/4.5)/(1.5 * np.sqrt(2*np.pi))
MX = 2
sigmaX = 1.5

x = np.linspace(MX - 4*sigmaX, MX + 4*sigmaX, 1000)
f = sci.norm.pdf(x, MX, sigmaX)
F = sci.norm.cdf(x, MX, sigmaX)

fig, (ax1, ax2) = plt.subplots(1, 2, figsize = (12,4))


#M(11-6X)
M = 11 - 6*MX
#D(4X+3)
D = 4**2 * sigmaX**2

print("Мат. ожидание M(11-6X) = ", M)
print("Дисперсия D(4X+3) = ", D)

#P(-1<X<2,5)
P = sci.norm.cdf(2.5, MX, sigmaX) - sci.norm.cdf(-1, MX, sigmaX)
print("Вероятность попадания в интервал (-1, 2.5) P = ", P)

ax1.plot(x,f)
ax1.set_title("Плотность: нормальное распределение") #1
ax1.set_xlabel("случайная величина Х")
ax1.set_ylabel("вероятность")
ax1.grid(True)

ax2.plot(x,F)
ax2.set_title("Интегральная функция: нормальное распределение")
ax2.set_xlabel("случайная величина Х")
ax2.set_ylabel("вероятность")
ax2.grid(True)

plt.show()

#=======================================
