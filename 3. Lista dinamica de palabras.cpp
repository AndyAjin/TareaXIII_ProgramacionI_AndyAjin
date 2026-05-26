#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
    vector <string> palabras;
    string palabra;
    int letras5 = 0;

    cout << "Ingrese palabras (escriba 'fin' para terminar):\n";

    //Ingreso dinamico de palabras
    while (true) {
        cin >> palabra;
        if (palabra == "fin") break;
        palabras.push_back(palabra);
    }

    //Validar si se ingresaron palabras
    if (palabras.empty()){
        cout << "\nNo se ingresaron palabras\n";
        return 0;
    }

    //Inicializar con la primera palabra
    string maslarga = palabras[0];
    string mascorta = palabras[0];

    //Recorrer el vector
    for (size_t i = 0; i < palabras.size(); i++){
        if (palabras[i].size() > maslarga.size()){
            maslarga = palabras[i];
        }
        if (palabras[i].size() < mascorta.size()){
            mascorta = palabras[i];
        }
        if (palabras[i].size() > 5){
            letras5++;
        }
    }

    //Imprimir datos en pantalla
    cout << "\n--- Resultados ---\n";
    cout << "Cantidad total de palabras: " << palabras.size() << endl;
     cout << "Palabra mas larga: " << maslarga << endl;
    cout << "Palabra mas corta: " << mascorta << endl;
    cout << "Palabras con mas de 5 letras: " << letras5 << endl;

    cout << "\nPalabras en orden inverso:\n";
    for (int i = palabras.size() - 1; i >= 0; i--){
        cout << palabras[i] << endl;
    }

    return 0;
}