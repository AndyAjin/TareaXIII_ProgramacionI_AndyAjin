#include <iostream>
using namespace std;

int main() {
    const int FILAS = 5;
    const int COLUMNAS = 5;
    int tablero[FILAS][COLUMNAS];

    // Inicializar el tablero con 0
    for (int i = 0; i < FILAS; i++) {
        for (int j = 0; j < COLUMNAS; j++) {
            tablero[i][j] = 0;
        }
    }

    // Solicitar posición al usuario
    int fila, columna;
    cout << "Ingrese la fila (1-5): ";
    cin >> fila;
    cout << "Ingrese la columna (1-5): ";
    cin >> columna;

    // Validación de rango
    if (fila < 1 || fila > FILAS || columna < 1 || columna > COLUMNAS) {
        cout << "\nError: posicion fuera de rango. Debe estar entre 1 y 5.\n";
    } else {
        // Colocar el valor 1 en la posición indicada
        tablero[fila-1][columna-1] = 1;

        // Mostrar el tablero completo
        cout << "\n--- Tablero 5x5 ---\n";
        for (int i = 0; i < FILAS; i++) {
            for (int j = 0; j < COLUMNAS; j++) {
                cout << tablero[i][j] << "\t";
            }
            cout << endl;
        }
    }

    return 0;
}