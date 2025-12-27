#include <iostream>
using namespace std;

int main() {
int edad=0;
int faltante=0;
string nombre;
    cout << "Bienvenido/a a mi programa! "<<endl<<"¿Como te llamas?"<<endl;
    cin>>nombre;
    cout<<"Perfecto! Ahora, ingresa tu edad: "<<endl;
    cin>>edad;
    if(edad>=16)
    {
        if(edad>=18)
        {
            cout<<"Ya podes votar, y es obligatorio!"<<endl;
        }
        else
        {
            cout<<"Ya podes votar, pero no es obligatorio!"<<endl;
        }
    }
    else
    {
        faltante=16-edad;
        cout<<"Todavia no podes votar, te faltan "<<faltante<<" años!"<<endl;
    }
    return 0;
}