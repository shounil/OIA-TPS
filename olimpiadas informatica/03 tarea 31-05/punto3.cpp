//Pedirle al usuario que escriba una palabra. Luego el programa deberá mostrar la palabra ingresada al revés. Ej: si el usuario ingresa "hola", se verá por pantalla "aloh".
#include <iostream>

using namespace std;

int main()
{
    // INGRESAR UNA PALABRA
    string palabra;
    int tm =0;
    cout<<"Ingrese una palabra "<<endl;
    getline(cin,palabra);
    tm = palabra.size();
    cout<<"la palabra dada vuelta es: ";
    for(int i=tm - 1; i>=0;i--){
        cout<<palabra[i];
    }
    cout<<endl;
}