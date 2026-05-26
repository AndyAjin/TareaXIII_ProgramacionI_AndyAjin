#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    const int DIAS = 7;
    double temperaturas[DIAS];
    double suma = 0;
    double mayor, menor, promedio;
    int promarriba = 0, promabajo = 0;

    //Ingreso de temperaturas
    for (int i = 0; i < DIAS; i++){
        cout << "Ingrese la temperatura del dia " << (i+1) << ": ";
        cin >> temperaturas[i];
        suma += temperaturas [i];
    }

    //Inicializar mayor y menor con el primer valor
    mayor = menor = temperaturas[0];

     // Mostrar todas las temperaturas y calcular mayor/menor
    cout << "\n--- Temperaturas registradas ---\n";
    for (int i = 0; i < DIAS; i++) {
        cout << "Dia " << (i+1) << ": " << temperaturas[i] << endl;
        if (temperaturas[i] > mayor) {
            mayor = temperaturas[i];
        }
        if (temperaturas[i] < menor) {
            menor = temperaturas[i];
        }
    }

    //Calcular promedio
    promedio = suma / DIAS;

    //Contar dias arriba y abajo del promedio
    for (int i = 0; i < DIAS; i++){
        if (temperaturas[i] > promedio){
            promarriba++;
        }else if (temperaturas[i] < promedio){
            promabajo++;
        }
    }

    //Datos a mostrar en pantalla
    cout << "\nTemperatura mas alta: " << mayor << endl;
    cout << "Temperatura mas baja: " << menor << endl;
    cout << fixed << setprecision(2);
    cout << "Promedio semanal: " << promedio << endl;
    cout << "Dias arriba del promedio: " << promarriba << endl;
    cout << "Dias debajo del promedio: " << promabajo << endl;

    return 0;
}