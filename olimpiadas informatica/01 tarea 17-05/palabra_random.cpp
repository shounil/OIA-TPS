//3) Escribir un programa que le pida al usuario el ingreso de 3 letras. Mostrar por pantalla cualquier palabra (inventada) que se forme usando esas 3 letras.
#include <iostream>
using namespace std;

int main(){
    char random, vocal, consonante; 
    string nombre;
    cout<<"Hola, como te llamas?"<<endl;
    cin>>nombre;
    cout<<endl<<"Bienvenido/a "<<nombre<<"!"<<endl<<"Ingresa una letra (Vocal o consonante): ";
    cin>>random;
    cout<<"Ahora, ingresa una vocal: ";
    cin>>vocal;
    cout<<"Por ultimo, una consonante: ";
    cin>>consonante;
    cout<<endl<<"La palabra formada es: "<<endl;
    cout<<random<<vocal<<consonante;
}