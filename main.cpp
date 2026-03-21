#include <iostream>

// Declaraciones de las funciones
#include "puntoA.h"
#include "puntoB.h"

// Implementaciones de las funciones
#include "puntoA.cpp"
#include "puntoB.cpp"

using namespace std;

int main()
{
    // Definiendo las variables
    int codigoProducto;
    int numeroSucursal;
    int cantidadVentas;

    // Matriz para guardar las cantidades
    int cantidades[5][20] = {}; // Inicializacada en 0

    // Pedimos que el usuario que ingrese el codigo del producto
    cout << " Ingresa el codigo del producto " << endl;
    cin >> codigoProducto;

    while (codigoProducto != 0)
    {
        // Pedimos que el usuario que ingrese el numero de sucursal
        cout << " Ingresa el numero de la sucursal " << endl;
        cin >> numeroSucursal;

        // Pedimos que el usuario que ingrese la cantidad de ventas
        cout << " Ingresa la cantidad de ventas " << endl;
        cin >> cantidadVentas;

        // Sumamos la cantidad de ventas
        cantidades[numeroSucursal - 1][codigoProducto - 1] += cantidadVentas;

        // Al ingresar el 0 el sistema sale del ciclo while y ejecuta el resto del codigo
        cout << " Ingresa el codigo del producto " << endl;
        cin >> codigoProducto;
    }

    // Llamamos a las funciones correspondientes
    puntoA(cantidades);
    puntoB(cantidades);

    return 0;
}