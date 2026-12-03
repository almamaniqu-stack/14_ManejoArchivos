#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string cuenta, nombres, apellidos, linea;
    double saldo;

    ifstream archivo("clientes.txt");

    if (!archivo) {
        cout << "Error al abrir el archivo." << endl;
        return 1;
    }

    cout << "LISTA DE CUENTAS BANCARIAS\n\n";

    cout << left
         << setw(12) << "Cuenta"
         << setw(20) << "Nombres"
         << setw(20) << "Apellidos"
         << right
         << setw(12) << "Saldo (S/)" << endl;

    while (getline(archivo, cuenta) &&
           getline(archivo, nombres) &&
           getline(archivo, apellidos) &&
           getline(archivo, linea)) {

        saldo = stod(linea);

        cout << left
             << setw(12) << cuenta
             << setw(20) << nombres
             << setw(20) << apellidos
             << right
             << fixed << setprecision(2)
             << setw(12) << saldo << endl;
    }

    archivo.close();

    return 0;
}

