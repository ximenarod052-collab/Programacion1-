#include <iostream>
using namespace std;

int main() {
    int cantidad;

    cout << "Cuantos numeros desea ingresar? ";
    cin >> cantidad;

    int numeros[cantidad];
    int inversos[cantidad];

    for(int i = 0; i < cantidad; i++) {
        cout << "Ingrese un numero: ";
        cin >> numeros[i];
    }

    for(int i = 0; i < cantidad; i++) {
        inversos[i] = numeros[i] * -1;
    }

    cout << "Los inversos aditivos son: ";
    for(int i = 0; i < cantidad; i++) {
        cout << inversos[i] << " ";
    }

    return 0;
}