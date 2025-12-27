// Escribir un programa que lea del archivo "ejercicio1in.txt" tres números enteros. El programa debe generar un archivo "ejercicio1out.txt" con los tres números ordenados de menor a mayor.

#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main()
{
    ifstream cinArchivo("../ejercicio1in.txt");
    ofstream coutArchivo("ejercicio1out.txt");
    vector<int> nums;
    int aux;
    // guardo todo en el nums
    coutArchivo<<"Los numeros son: "<<endl;
    for (int i = 0; i < 3; i++)
    {
        cinArchivo >> aux;
        nums.push_back(aux);
        coutArchivo<<nums[i]<<" ";
    }
    
    // Ordenar a mano, sin usar sort
    if (nums[0] > nums[1])
    {
        int aux = nums[0];
        nums[0] = nums[1];
        nums[1] = aux;
    }

    if (nums[1] > nums[2])
    {
        int aux = nums[1];
        nums[1] = nums[2];
        nums[2] = aux;
    }

    // Repetimos por si el primero sigue desordenado con el segundo
    if (nums[0] > nums[1])
    {
        int aux = nums[0];
        nums[0] = nums[1];
        nums[1] = aux;
    }
    //muestro todo en el archivo
    coutArchivo<<endl<<"Los numeros ordeandos de menor a mayor son: "<<endl;
    for (int i=0; i<3; i++){
        coutArchivo<<nums[i]<<" ";
    }
    return 0;
}