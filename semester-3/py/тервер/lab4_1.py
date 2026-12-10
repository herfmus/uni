import numpy as np
import matplotlib.pyplot as plt
import scipy.stats as sci
import math

#P(|X - M(X)| >= 50) =< D(X)/50**2
n = 1000
p = 0.8
q = 1-p
MX = n*p
DX = n*p*q
P_50 = DX/50**2
print("Вероятность отклонения X от MX не менее чем на 50 не менее чем ", P_50)

q = 0.4
p = 1-q
n = 600
MX = n*p
DX = n*p*q
sigmaX = np.sqrt(DX)
#P(|X - M(X)| < 20) > 1 - D(X)/20**2
P_20 = 1 - DX/(20**2)
print("Неравенство Чебышева, более чем ", P_20) 
P_20 = 2*sci.norm.cdf((MX-20)/sigmaX)
print("интегральная теорема Лапласа: ", P_20)