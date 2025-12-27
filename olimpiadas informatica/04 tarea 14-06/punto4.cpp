#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream cinArchivo("../mensajes.in");
    ofstream coutArchivo("mensajes.out");

    int L;
    cinArchivo >> L;

    char base[100];
    for(int i = 0; i < L; i++) {
        cinArchivo >> base[i];
    }

    string palabra;
    cinArchivo >> palabra;

    int largoPalabra = palabra.size();
    int sePuedeLeer = 0; // 0: no, 1: izquierda, 2: derecha

    // Buscar de izquierda a derecha
    for(int i = 0; i <= L - largoPalabra; i++) {
        int j = 0;
        while(j < largoPalabra && base[i + j] == palabra[j]) {
            j++;
        }
        if(j == largoPalabra) {
            sePuedeLeer = 1; // izquierda
            break;
        }
    }

    // si no se pudo leer de izq a der, probar al revés
    if(sePuedeLeer == 0) {
        for(int i = L - 1; i >= largoPalabra - 1; i--) {
            int j = 0;
            while(j < largoPalabra && base[i - j] == palabra[j]) {
                j++;
            }
            if(j == largoPalabra) {
                sePuedeLeer = 2; // derecha
                break;
            }
        }
    }

    if(sePuedeLeer == 1) {
        coutArchivo << "SI" << endl;
        coutArchivo << "I" << endl;
    } else if(sePuedeLeer == 2) {
        coutArchivo << "SI" << endl;
        coutArchivo << "D" << endl;
    } else {
        coutArchivo << "NO" << endl;
    }

    cinArchivo.close();
    coutArchivo.close();
    return 0;
}
