#include <iostream>
using namespace std;

int main() {
    cout << "Nombre del estudiante: Jose Miguel Argueta Reyes\n\n";
    int opcion;
    int malo = 0, regular = 0, bueno = 0, excelente = 0;
    int total = 0;

    do {
        cout << "\nIngrese calificacion (1=Malo, 2=Regular, 3=Bueno, 4=Excelente, 0=Salir): ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                malo++;
                total++;
                break;
            case 2:
                regular++;
                total++;
                break;
            case 3:
                bueno++;
                total++;
                break;
            case 4:
                excelente++;
                total++;
                break;
            case 0:
                break;
            default:
                cout << "Opcion invalida. Intente nuevamente.\n";
        }

    } while (opcion != 0);

    if (total > 0) {
        cout << "\nTotal de respuestas: " << total << endl;
        cout << "Malo: " << malo << endl;
        cout << "Regular: " << regular << endl;
        cout << "Bueno: " << bueno << endl;
        cout << "Excelente: " << excelente << endl;
    } else {
        cout << "No se ingresaron respuestas validas.\n";
    }

    return 0;
}