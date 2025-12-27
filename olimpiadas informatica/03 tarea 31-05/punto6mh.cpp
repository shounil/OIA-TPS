//Pedirle al usuario que ingrese dos palabras. Contar la cantidad de letras que se repiten en ambas. Mostrar por pantalla la cantidad de letras repetidas y cuáles son.
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string palabra1="", palabra2="", letras="";
    char letra1, letra2;
    int p1=0, p2=0, palabraGrande=0, letraRepetida=0, cantLetras=0;
    cout << "Ingrese una palabra: ";
    cin>>palabra1;
    cout<<"Ingrese otra palabra : ";
    cin>>palabra2;
    p1 = palabra1.size();
    p2 = palabra2.size();
    if (p1>p2){
        palabraGrande = p1;
    }else{
        palabraGrande = p2;
    }
    for (int i= 0; i<palabraGrande; i++){
        letra1 = palabra1[i];
        letra2 = palabra2[i];
        if(letra1 == letra2){
            letraRepetida = letraRepetida + 1;
            letras.push_back(letra1);
        }
    }
    cout<<"La cantidad de letras repetidas es de: "<< letraRepetida<<endl;
    cout<<"Las letras que se encuentran repetidas son: ";
    cantLetras = letras.size();
    for (int i=0; i<cantLetras; i++){
        cout<<letras[i]<<", ";
    }

    return 0;
}