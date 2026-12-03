#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    string linea, cuenta, nombres, apellidos, textoSaldo;
    double saldo;

    ifstream archivo("clientes.csv");

    if (!archivo) {
        cout << "Error al abrir el archivo." << endl;
        return 1;
    }

    while (getline(archivo, linea)) {
        stringstream registro(linea);

        if (getline(registro, cuenta, ';') &&
            getline(registro, nombres, ';') &&
            getline(registro, apellidos, ';') &&
            getline(registro, textoSaldo)) {

            saldo = stod(textoSaldo);

            cout << cuenta << " - "
                 << nombres << " "
                 << apellidos << " - S/ "
                 << saldo << endl;
        }
    }

    archivo.close();

    return 0;
}

