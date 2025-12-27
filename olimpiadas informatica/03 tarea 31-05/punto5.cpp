//Pedirle al usuario que ingrese números enteros positivos uno por uno. Cuando ingrese un número negativo, finaliza la carga.  Como máximo se podrán ingresar 40 números y mínimamente tiene que ingresar un número positivo.  Luego del pedido de datos el programa deberá implementar la siguiente lógica:  
//Si el usuario ingresó  menos de 10 números, debemos mostrar todos los números ingresados por pantalla.,
//Si el usuario ingresó de 10 a 19 números, deberemos mostrar solamente los divisibles por 2.,
//Si el usuario ingresó de 20 a 29 números, deberemos mostrar los divisibles por 3.,
//Si el usuario ingresó de 30 a 39 números, deberemos mostrar los números divisibles por 4.,
//Si el usuario ingresó 40 números mostraremos solamente los ingresados en posiciones impares (recuerden que las posiciones van de 0 a la cantidad-1).
#include <iostream>
#include <vector>
using namespace std;

int main()
{   
    int num,longitud;
    vector <int> lista;
    for(int i=0; i<40;i++){
        cout << "Ingresa un numero (" << i+1 << "/40): ";
        cin>>num;
        if(num<=0){
            break;
        }
        lista.push_back(num);
    }
    longitud = lista.size();
    if(longitud<10){
        cout<<"Los numeros que ingresaste por pantalla son: "<<endl;
        for(int i=0;i<longitud;i++){
            cout<<lista[i]<<" ";
        }
    }
    else if(longitud>=10 && longitud<=19){
        for(int i=0;i<longitud;i++){
            cout<<"Los numeros pares de los que ingresaste son: "<<endl;
            if (lista[i]%2 == 0)
            {
                cout<<lista[i]<<" ";
            }
        }
    }
    else if(longitud>=20 && longitud<=29){
        for(int i=0;i<longitud;i++){
            cout<<"Los numeros divisores de 3 que ingresaste son: "<<endl;
            if (lista[i]%3 == 0)
            {
                cout<<lista[i]<<" ";
            }
        }
    }
    else if(longitud>=30 && longitud<=39){
        for(int i=0;i<longitud;i++){
            cout<<"Los numeros divisores de 4 que ingresaste son: "<<endl;
            if (lista[i]%4 == 0)
            {
                cout<<lista[i]<<" ";
            }
        }
    }
    else if(longitud == 40){
        for(int i=0;i<40;i++){
            if (i%2 == 1)
            {
                cout<<lista[i]<<endl;
            }
        }
    }
    else{
        cout<<endl<<"No se que habras hecho pero rompiste el programa chabon";
    }
}