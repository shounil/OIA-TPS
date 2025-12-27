//tabla de
#include <iostream>
using namespace std;

int main() {
    int num;

    cout << "Ingrese un número entero positivo: ";
    cin >> num;

    if (num >= 1) {
        cout << "Tabla de multiplicar del " << num << ":\n";
        for (int i = 1; i <= 10; i++) {
            cout << num * i;
            if (i < 10) {
                cout << ", ";
            }
        }
        cout << endl;
    } else {
        cout << "Error: el número debe estar entre 1 y 50." << endl;
    }

    return 0;
}