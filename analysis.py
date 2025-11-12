import pandas as pd
import matplotlib.pyplot as plt
import numpy as np

methods = ['rectL', 'rectR', 'rectM', 'trap', 'simp']
colors = ['red', 'blue', 'green', 'orange', 'purple']
labels = ['Левые прямоуг.', 'Правые прямоуг.', 'Средние прямоуг.', 'Трапеции', 'Симпсон']

plt.figure(figsize=(10, 6))
for method, color, label in zip(methods, colors, labels):
    df = pd.read_csv(f'table/{method}.csv')
    plt.plot(df['n'], df['error'], color=color, label=label, marker='o')

plt.xscale('log')
plt.yscale('log')
plt.xlabel('n')
plt.ylabel('Погрешность')
plt.title('Сравнение методов интегрирования')
plt.legend()
plt.grid(True)
plt.savefig('plot/all_comp.png', dpi=300)
plt.show()

# Вывод асимптотической сложности
print("Асимптотическая сложность методов:")
print("Метод прямоугольников: O(n)")
print("Метод трапеций: O(n)")
print("Метод Симпсона: O(n)")