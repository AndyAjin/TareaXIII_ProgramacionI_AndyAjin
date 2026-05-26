#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> original;
    vector<int> filtrado;
    int numero;

    cout << "Ingrese numeros enteros positicos (0 para terminar):\n";

    //Ingreso de numeros en el vector original
    while (true){
        cin >> numero;
        if (numero == 0) break;
        if (numero > 0){
            original.push_back(numero);
        }else{
            cout << "Solo se permiten numeros positivos\n";
        }
    }

    //Validar si se ingresaron datos
    if (original.empty()){
        cout << "\nNo se ingresaron numeros\n";
        return 0;
    }

    //Mostrar el vector original
    cout << "\nVector original:\n";
    for (int n : original){
        cout << n << " " << endl;
    }

    //Solicitar numero a eliminar
    int eliminar;
    cout << "\nIngrese el numero que desea eliminar: ";
    cin >> eliminar;

    //Construccion del Vector para filtrar
    for (int n : original){
        if (n != eliminar){
            filtrado.push_back(n);
        }
    }

    //Mostrar nuevos datos en pantalla
    cout << "\nVector Resultante:\n";
    if (filtrado.empty()){
        cout << "Todos los numeros fueron eliminados\n";
    }else{
        for (int n : filtrado){
            cout << n << " " << endl;
        }
    }

    return 0;
}
