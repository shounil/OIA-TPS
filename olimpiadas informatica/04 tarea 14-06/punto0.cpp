//Escribir un programa que lea del archivo "ejercicio1in.txt" tres números enteros. El programa debe generar un archivo "ejercicio1out.txt" con los tres números ordenados de menor a mayor.

#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

int main()
{
    vector<int> nums;
    int valor;

    ifstream cinArchivo("../ejercicio1in.txt");  // 🔁 sube una carpeta
    ofstream coutArchivo("ejercicio1out.txt");   // se queda en la carpeta 'output/'

    for (int i = 0; i < 3; i++) {
        cinArchivo >> valor;
        nums.push_back(valor);
    }
    int nz;
    nz = nums.size();
    for (int i = 0; i < nz; i++) {
        coutArchivo << nums[i] << " ";
    }
    coutArchivo<<"hola pe causitas como estan";
    return 0;
}