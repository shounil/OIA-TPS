#include <iostream>
#include <string>
using namespace std;

int main() {
    string palabra1, palabra2, letras = "";
    int tPalabra1=0, tPalabra2=0, cantLetras=0;
    cout << "Ingrese una palabra: ";
    cin >> palabra1;
    cout << "Ingrese otra palabra: ";
    cin >> palabra2;
    tPalabra1 = palabra1.size();
    tPalabra2 = palabra2.size();
    for (int i = 0; i < tPalabra1; i++) {
        char letraP1 = palabra1[i];

        for (int j = 0; j < tPalabra2; j++) {
            if (letraP1 == palabra2[j]) {
                letras += letraP1;
                break;
            }
        }
    }
    cantLetras = letras.size();
    cout << "Cantidad de letras repetidas: " << cantLetras << endl;
    cout << "Letras repetidas: ";
    for (int i = 0; i < cantLetras; i++) {
        cout << letras[i] << " ";
    }
    cout << endl;

    return 0;
}
