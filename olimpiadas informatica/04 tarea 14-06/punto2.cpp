// Escribir un programa que le pregunte al usuario por teclado cuántas personas P desea ingresar (1<=P<=500 --> esto quiere decir que mínimamente se ingresa 1 persona y como máximo 500).
// Luego se leerán P líneas donde cada una contendrá el nombre y el apellido de esa persona separadas por un espacio (1 única palabra para el nombre y 1 única palabra para el apellido).
// Deberán calcular quién es la persona que tiene el nombre más largo en cuánto a cantidad de letras
// y generar el archivo "ejercicio2.txt" con el apellido de esa persona. En caso de empate, deberán mostrar todos los apellidos que cumplan con la condición.
#include <iostream>
#include <vector>
#include <fstream>

using namespace std;
int main()
{

    // Escribir un programa que le pregunte al usuario por teclado cuántas personas P desea ingresar (1<=P<=500 --> esto quiere decir que mínimamente se ingresa 1 persona y como máximo 500).
    int cantPersonas;
    do{
        cout << "Ingrese cantidad de personas (1 a 500): ";
        cin >> cantPersonas;
    } while (cantPersonas < 1 || cantPersonas > 500);

    // Luego se leerán P líneas donde cada una contendrá el nombre y el apellido de esa persona separadas por un espacio (1 única palabra para el nombre y 1 única palabra para el apellido).
    pair<string, string> nombreCompleto;
    vector<pair<string, string>> personas;

    for (int i = 1; i < cantPersonas + 1; i++)
    {
        cout << "Ingrese nombre de la persona (" << i << "/" << cantPersonas << "): ";
        cin >> nombreCompleto.first;
        cout << "Ingrese apellido de la persona (" << i << "/" << cantPersonas << "): " << endl;
        cin >> nombreCompleto.second;
        personas.push_back(nombreCompleto);
    }
    // Deberán calcular quién es la persona que tiene el nombre más largo en cuánto a cantidad de letras
    int masLetras = 0, tamNombre, tamApellido, tamNCompleto;
    vector <string> empates;

    for (int i = 0; i < cantPersonas; i++)
    {
        tamNombre = personas[i].first.size();
        tamApellido = personas[i].second.size();
        tamNCompleto = tamNombre + tamApellido;
        if(tamNCompleto >= masLetras){
            masLetras = tamNCompleto;
            empates.push_back(personas[i].second);
        }
    }
    // y generar el archivo "ejercicio2.txt" con el apellido de esa persona. En caso de empate, deberán mostrar todos los apellidos que cumplan con la condición.
    ofstream coutArchivo("output/ejercicio2.txt");
    coutArchivo<<"Los apellidos de las personas con nombre mas largo son: ";
    int cantEmpates = empates.size();
    for (int i=0; i< cantEmpates; i++){
        coutArchivo<<empates[i]<<" ";
    }
}