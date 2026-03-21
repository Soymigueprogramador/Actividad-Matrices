#include <iostream>
#include "puntoB.h"

using namespace std;

// Funcion que cumple el punto B
// Calcula la sucursal con mayor cantidad de ventas
void puntoB(int cantidades[5][20])
{
    int mayorCantidadVentas = 0;
    int sucursalMayorCantidadVentas = 0;

    // Recorremos sucursales
    for (int s = 0; s < 5; s++)
    {
        int totalSucursal = 0;

        // Sumamos ventas de productos
        for (int p = 0; p < 20; p++)
        {
            totalSucursal += cantidades[s][p];
        }

        cout << "Total vendido en sucursal " << s + 1
             << ": " << totalSucursal << endl;

        // Buscamos máximo
        if (totalSucursal > mayorCantidadVentas)
        {
            mayorCantidadVentas = totalSucursal;
            sucursalMayorCantidadVentas = s + 1;
        }
    }

    cout << "==================================" << endl;
    cout << "Sucursal con mayor venta: "
         << sucursalMayorCantidadVentas << endl;

    cout << "Cantidad total vendida: "
         << mayorCantidadVentas << endl;
}