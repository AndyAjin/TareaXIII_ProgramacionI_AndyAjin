#include <iostream>
using namespace std;

int main() {
    const int FILAS = 3;
    const int COLUMNAS = 3;
    int matriz[FILAS][COLUMNAS];

    // Llenar la matriz con ciclos anidados
    cout << "Ingrese los valores de la matriz 3x3:\n";
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            cout << "Fila " << (i + 1) << ", Columna " << (j + 1) << ": ";
            cin >> matriz[i][j];
        }
    }

    // Mostrar la matriz completa
    cout << "\n--- Matriz ingresada ---\n";
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }

    // Solicitar número a buscar
    int buscar;
    cout << "\nIngrese el numero a buscar: ";
    cin >> buscar;

    // Buscar el número en la matriz con ciclos anidados
    bool encontrado = false;
    int contador = 0;
    cout << "\n--- Resultados de la busqueda ---\n";
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            if (matriz[i][j] == buscar) {
                cout << "Numero encontrado en Fila " << (i + 1)
                     << ", Columna " << (j + 1) << endl;
                encontrado = true;
                contador++;
            }
        }
    }

    // Mostrar resultados finales
    if (!encontrado) {
        cout << "El numero " << buscar << " no existe en la matriz.\n";
    } else {
        cout << "\nEl numero " << buscar << " aparece " << contador << " veces en la matriz.\n";
    }

    return 0;
}
