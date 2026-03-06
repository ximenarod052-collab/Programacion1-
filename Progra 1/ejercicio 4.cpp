#include <iostream>
#include <string>
using namespace std;

int main() {
    string texto;
    int a, b;

    cout << "Ingrese un texto: ";
    cin >> texto;

    cout << "Ingrese posicion inicial: ";
    cin >> a;

    cout << "Ingrese posicion final: ";
    cin >> b;

    if(b >= texto.length()) {
        b = texto.length() - 1;
    }

    while(a < b) {
        char temp = texto[a];
        texto[a] = texto[b];
        texto[b] = temp;

        a++;
        b--;
    }

    cout << "Resultado: " << texto << endl;

    return 0;
}