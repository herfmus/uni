import numpy as np
import matplotlib.pyplot as plt
import math


p = 0.35
x = np.arange(0, 16, 1)
#1 Биномиальное распределение
f = []
for k in x:
    f.append(math.comb(15, k)*(p**k)*(1-p)**(15-k))

fig, (ax1, ax2) = plt.subplots(1, 2, figsize = (12,4))

F = []
I = 0
for i in f:
    I+=i
    F.append(I)

ax1.plot(x, f)
ax1.set_title("Плотность: биномиальное распределение") #1
ax1.set_xlabel("дискретная случайная величина Х")
ax1.set_ylabel("вероятность")
ax1.grid(True)

ax2.step(x, F)
ax2.set_title("Ступенчатая функция: биномиальное распределение")
ax2.set_xlabel("дискретная случайная величина Х")
ax2.set_ylabel("вероятность <X")
ax2.grid(True)

plt.show()

i = 0
MX = 0
for p_i in f:
    MX+=i*p_i
    i+=1

i = 0
DX = 0
for p_i in f:
    DX+=(i**2)*p_i
    i+=1
DX -= MX**2
sigmaX = np.sqrt(DX)

print("Мат. ожидание = ", MX)
print("Дисперсия = ", DX)
print("Ср. квадратическое отклонение = ", sigmaX)

print("Вероятность X=5 = ", f[5])
P20 = 0
try:
    P20 = f[20]
except:
    P20 = 0
print("Вероятность X=20 = ", P20)