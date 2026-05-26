#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    const int ESTUDIANTES = 4;
    const int EVALUACIONES = 3;
    float notas[ESTUDIANTES][EVALUACIONES];

    //Ingreso de notas
    cout << "Ingrese las notas de " << ESTUDIANTES << " estudiantes en " << EVALUACIONES << " evaluaciones:\n";
    for (int i = 0; i < ESTUDIANTES; i++) {
        for (int j = 0; j < EVALUACIONES; j++) {
            cout << "Estudiante " << (i+1) << ", Evaluacion " << (j+1) << ": ";
            cin >> notas[i][j];
        }
    }

    // Mostrar matriz completa
    cout << "\n--- Matriz de notas ---\n";
    for (int i = 0; i < ESTUDIANTES; i++) {
        for (int j = 0; j < EVALUACIONES; j++) {
            cout << notas[i][j] << "\t";
        }
        cout << endl;
    }

    // Promedio de cada estudiante
    cout << "\n--- Promedio de cada estudiante ---\n";
    float mejorespromedio = 0;
    int mejorestudiante = 0;

    for (int i = 0; i < ESTUDIANTES; i++) {
        float suma = 0;
        for (int j = 0; j < EVALUACIONES; j++) {
            suma += notas[i][j];
        }
        float promedio = suma / EVALUACIONES;
        cout << fixed << setprecision(2);
        cout << "Estudiante " << (i + 1) << ": " << promedio << endl;

        if (promedio > mejorespromedio) {
            mejorespromedio = promedio;
            mejorestudiante = i;
        }
    }

     // Promedio de cada evaluación
    cout << "\n--- Promedio de cada evaluacion ---\n";
    float menorPromedioEval = 9999;
    int peorEvaluacion = 0;
    for (int j = 0; j < EVALUACIONES; j++) {
        float suma = 0;
        for (int i = 0; i < ESTUDIANTES; i++) {
            suma += notas[i][j];
        }
        float promedio = suma / ESTUDIANTES;
        cout << fixed << setprecision(2);
        cout << "Evaluacion " << (j + 1) << ": " << promedio << endl;

        if (promedio < menorPromedioEval) {
            menorPromedioEval = promedio;
            peorEvaluacion = j;
        }
    }

    //Salidas de procedimientos mostrado en pantalla
    cout << fixed << setprecision(2);
    cout << "\nEstudiante con mejor promedio: Estudiante " << (mejorestudiante+1)
         << " con promedio " << mejorespromedio << endl;
    cout << "Evaluacion con promedio mas bajo: Evaluacion " << (peorEvaluacion+1)
         << " con promedio " << menorPromedioEval << endl;

    return 0;
}