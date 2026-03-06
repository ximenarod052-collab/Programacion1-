#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Ingrese un numero positivo: ";
    cin >> n;

    int arreglo[n];

    for(int i = 0; i < n; i++) {
        arreglo[i] = n - i;
    }

    cout << "El arreglo es: ";
    for(int i = 0; i < n; i++) {
        cout << arreglo[i] << " ";
    }

    return 0;
}