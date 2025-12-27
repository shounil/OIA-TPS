/*Escribir un programa que simule una "calculadora reducida". El usuario deberá ingresar dos números y la operación que desea realizar (suma= +, resta = -, multiplicación = *, división = / ). Debemos mostrar el resultado por pantalla.
TIP: Recuerden lo que vimos en clase de la división por 0.*/
#include <iostream>
using namespace std;

int main(){
    int opcion, num1, num2;
    do {
    cout<<"Ingrese el primer numero"<<endl;
    cin>>num1;
    cout<<"Ingrese el segundo numero"<<endl;
    cin>>num2;
    cout<<"Ingrese la operacion"<<endl<<"1. suma"<<endl<<"2. resta"<<endl<<"3. multipliacion"<<endl<<"4. divison"<<endl<<"0. salir"<<endl;
    cin>>opcion;
    switch(opcion) {
        case 1:
            cout << "Elegiste suma, el resultado es " << endl;
            cout<<num1+num2<<endl;
            break;
        case 2:
            cout<< "Elegiste resta, el resultado es " << endl;
            cout<<num1-num2<<endl;
            break;
        case 3:
            cout << "Elegiste multiplicacion, el resultado es " << endl;
            cout<<num1*num2<<endl;
            break;
        case 4:
            cout << "Elegiste division, el resultado es " << endl;
            if(num1 == 0 || num2 == 0){
                cout<<"No se puede dividir por 0"<<endl;
            }else{
                cout<<num1/num2;
            }
            break;
        default:
            cout << "opcion no valida " << endl;
            break;
    }}while(opcion != 0);
        cout<<endl<<"Fin del programa.";
    return 0;
}