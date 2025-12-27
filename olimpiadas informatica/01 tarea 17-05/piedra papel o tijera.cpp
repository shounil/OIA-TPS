//4) Juan y María están jugando al "Piedra, Papel o Tijera" (si no conocen el juego lo pueden Googlear ). Asumiendo que 'X' = piedra; 'P' = papel y 'T' = tijera,  escribir un programa que indique quién fue el ganador (pueden hacer el ingreso de datos como quieran).
#include <iostream>
using namespace std;
int main(){
    string nombre, jugador, opcion, jugador2;
    //char jugador, opcion;

    cout<<"Hola, como te llamas?"<<endl;
    cin>>nombre;
    cout<<endl<<"Bienvenido/a "<<nombre<<"!"<<endl<<"Queres ser juan o maria?"<<endl<<"J. Juan"<<endl<<"M. Maria"<<endl<<"(Ingresa J/M): ";
    cin>>jugador;
    if (jugador == "J"){
        jugador="Juan";
        jugador2="Maria";
    }
    else{
        if(jugador == "M"){
        jugador="Maria";
        jugador2="Juan";
        }
        else{
            cout<<"Ingresaste cualquier cosa campeon, ahora te vas a llamar pepito";
            jugador="Pepito";
            jugador2="Fulano";
        }
    }
    cout<<"Bueno, vas a ser "<<jugador<<endl<<endl<<"Que elegis?"<<endl<<"X. Piedra"<<endl<<"P. Papel"<<endl<<"T. Tijera"<<endl<<"(Ingresa X/P/T): ";
    cin>>opcion;
    if(opcion == "X"){
        cout<<jugador2<<" eligio piedra"<<endl<<"Empataste!";
    }
    else{
        if(opcion == "P"){
            cout<<jugador2<<" eligio piedra"<<endl<<"Felicitaciones, ganaste!";
        }
        else{
            if(opcion =="T"){
                cout<<jugador2<<" eligio piedra"<<endl<<"Que lastima, perdiste!"<<endl;
            }
            else{
                cout<<"Ingresaste cualquier cosa crack"<<endl;
            }
        }
    }
    cout<<endl<<endl<<"Fin del programa, gracias por participar, "<<nombre<<endl<<"PD: solo se puede jugar una vez"<<endl;
}