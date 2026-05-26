#include <iostream>
using namespace std;

int main(){
    const int N = 10;
    int numeros[N];
    bool repetidos = false;

    //Ingreso de numeros
    cout << "Ingrese " << N << " numeros enteros:\n";
    for (int i = 0; i < N; i++){
        cin >> numeros[i];
    }

    //Detectar repetidos usando ciclos anidados
    cout << "\n--- Analisis de numeros ---\n";
    cout << "Numeros repetidos encontrados:\n";
    for (int i = 0; i < N; i++){
        bool mostrado = false;

        //Verifica si ya mostramos este numero antes
        for (int k = 0 ; k < i; k++){
            if (numeros[i] == numeros[k]){
                mostrado = true;
                break; //evita imprimir el mismo numero varias veces
            }
        }

        //si no se ha mostrado, buscar repeticion
        if (!mostrado) {
            for (int j = i + 1; j < N; j++){
                if (numeros[i] == numeros[j]){
                    cout << numeros[i] << endl;
                    repetidos = true;
                    break;
                }
            }
        }
    }

    //Mostrar datos en la pantalla
    if (repetidos){
        cout << "\nExisten numeros repetidos\n";
    } else {
        cout << "\nNo existen numeros repetidos\n";
    }

    return 0;
}