/*Escribir un programa que le solicite al usuario el ingreso por consola de una letra mayúscula. Deberá escribir por pantalla el nombre de una localidad de Gran Buenos Aires Oeste que comience con esa letra. Si no existe una localidad del oeste con esa letra, debe mostrar el mensaje indicando esta situación.*/

#include <iostream>

using namespace std;

int main()
{
    char letra;
    string localidad;
    cout << "Bienvenido, ingrese una letra mayuscula."<<endl;
    cin>>letra;
    if ( letra=='L' || letra=='I' || letra=='T' || letra=='H' || letra == 'M' || letra == 'G')
    { 
        cout<<"Ahora, escribi una localidad del Gran Buenos Aires Oeste con esa letra ("<<letra<<")"<<endl;
        cin>>localidad;
        cout<<"Fin del programa"<<endl;
    }else{
        cout<<"No hay ninguna localidad de Gran Buenos Aires Oeste con esta letra"<<endl<<"Fin del programa"<<endl;
    }
    return 0;
}