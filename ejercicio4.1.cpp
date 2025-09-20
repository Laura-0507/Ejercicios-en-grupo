#include <iostream>
using namespace std;

int main() {
    int numeros[5];  // arreglo de 5 enteros
    int suma = 0;

    cout << "Ingrese 5 numeros enteros:" << endl;

    // Leer los 5 valores y sumarlos
    for (int i = 0; i < 5; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> numeros[i];
        suma += numeros[i];
    }

    // Mostrar resultado
    cout << "\nLa suma de los elementos es: " << suma << endl;

    return 0;
}
