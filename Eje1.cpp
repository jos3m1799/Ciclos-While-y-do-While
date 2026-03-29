#include <iostream>
#include <string>
using namespace std;

int main () {
    cout << "Nombre del estudiante: Jose Miguel Argueta Reyes\n\n";
    string usuario;
    int password;
    int intentos = 0;

    // Bucle hasta que los datos sean correctos
    while (usuario != "admin" || password != 2026) {
        cout << "Ingrese usuario: ";
        cin >> usuario;

        cout << "Ingrese contraseña: ";
        cin >> password;

        if (usuario != "admin" || password != 2026) {
            cout << "Datos incorrectos.\n\n";
            intentos++;
        }
    }

    cout << "\nBienvenido al sistema.\n";
    cout << "Acceso concedido.\n";
    cout << "Intentos incorrectos: " << intentos << endl;

    return 0;
}