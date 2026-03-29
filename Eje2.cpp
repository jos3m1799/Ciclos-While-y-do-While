#include <iostream>
using namespace std;

int main() {
    cout << "Nombre del estudiante: Jose Miguel Argueta Reyes\n\n";
    float monto, total = 0;
    int contador = 0;
    int mayores100 = 0, menores100 = 0;

    cout << "Ingrese montos de compras (0 para finalizar):\n";

    while (true) {
        cin >> monto;

        if (monto == 0) {
            break;
        }

        if (monto < 0) {
            cout << "Monto invalido. Intente nuevamente.\n";
            continue;
        }

        total += monto;
        contador++;

        if (monto >= 100) {
            mayores100++;
        } else {
            menores100++;
        }
    }

    if (contador > 0) {
        cout << "\nTotal acumulado: Q" << total << endl;
        cout << "Cantidad de compras: " << contador << endl;
        cout << "Promedio de compra: Q" << total / contador << endl;
        cout << "Compras >= Q100: " << mayores100 << endl;
        cout << "Compras < Q100: " << menores100 << endl;
    } else {
        cout << "No se ingresaron compras validas.\n";
    }

    return 0;
}