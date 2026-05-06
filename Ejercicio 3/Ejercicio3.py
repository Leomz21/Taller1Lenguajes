import random

sucursales = []
ventas = []
suma = 0

for i in range(25):

    nombre = "Sucursal " + str(i + 1)

    venta = random.randint(1000, 10000)

    sucursales.append(nombre)
    ventas.append(venta)

    suma = suma + venta

promedio = suma / 25

print("Promedio de ventas:", promedio)

print("Sucursales con ventas mayores al promedio:")

for i in range(25):

    if ventas[i] > promedio:

        print(sucursales[i], "- Ventas:", ventas[i])