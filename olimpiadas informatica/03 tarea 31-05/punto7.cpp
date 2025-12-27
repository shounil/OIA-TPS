//Pedirle al usuario que indique cuántos números desea ingresar. Luego leer de teclado esa cantidad de números. Al finalizar la lectura, el programa deberá mostrar por pantalla la cantidad de números consecutivos encontrados en dos posiciones continuas.
//Por ejemplo: se ingresan 10 números --> 1 2 4 6 7 8 2 4 5 1
//Se deberá mostrar por pantalla: 4 debido a:
//1-->2; 6-->7; 7-->8; 4-->5. Notar que 2-->4 no suma porque no está el 3, debe ser el número inmediatamente siguiente y en la siguiente posición.
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector <int> numerosIng;
    int cantNums=0, num=0, cantNumsCon=0;
    cout << "Ingrese cantidad de numeros a ingresar"<<endl;
    cin >>cantNums;
    // for de ingreso
    for (int i=0; i<cantNums; i++){
        cout<<"Ingrese un numero ("<<i+1<<"/"<<cantNums<<"): ";
        cin>>num;
        numerosIng.push_back(num);
    }
    // cantidad de consecutivos
    for (int i=0; i<cantNums; i++){
        if (numerosIng[i + 1] == numerosIng[i] + 1){
            cantNumsCon = cantNumsCon +1;
        }
    }
    // for de mostrar
    cout<<"la cantidad de numeros consecutivos es de: "<<cantNumsCon<<endl;
    return 0;
}