#include <iostream>
#include "puntoA.h"

using namespace std;

// Funcion que implementa lo pedido para el punto A
/*
    Es funcion muestra las sucursales donde se realizaron ventas
*/
int puntoA(
    int cantidades[5][20])
{
    // Primer for que muestra las sucursales
    for (int sucursales = 0; sucursales < 5; sucursales++)
    {
        // Mostramos las 5 surusales
        cout << "==========================================" << endl;
        cout << " Sucursales " << sucursales + 1 << endl;

        // Muestra los productos que fueron vendidos
        for (int productos = 0; productos < 20; productos++)
        {
            if (cantidades[sucursales][productos] > 0)
            {
                cout << " Producto # " << productos + 1
                     << cantidades[sucursales][productos] << endl;
            }
        }
    }
};