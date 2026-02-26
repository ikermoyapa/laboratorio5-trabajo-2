#include <iostream>
#include <fstream>
using namespace std;
struct Producto
{
    int id;
    string nombre;
    float precio;
    int cantidad;
};

void agregar()
{
    Producto p;
    cout << "ID: ";
    cin >> p.id;
    cout << "Nombre: ";
    cin >> p.nombre;
    cout << "Precio: ";
    cin >> p.precio;
    cout << "Cantidad: ";
    cin >> p.cantidad;

    ofstream archivo("inventario.txt", ios::app);
    archivo << p.id << " "
            << p.nombre << " "
            << p.precio << " "
            << p.cantidad << endl;

    cout << "Producto guardado en el archivo.\n";
}

int main()
{
    int opcion;
    do
    {
        cout << "\n1. Agregar producto";
        cout << "\n2. Salir";
        cout << "\nOpcion: ";
        cin >> opcion;

        if (opcion == 1)
            agregar();

    } while (opcion != 2);

    return 0;
}
