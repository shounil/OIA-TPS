/*Escribir un programa que le pida al usuario el ingreso de números enteros (se piden de a uno). El programa finaliza cuando el usuario ingresa un 0. La idea es que luego del ingreso de cada número se muestre por pantalla la suma total acumulada de los números que ingresó previamente.
Por ejemplo:
Usuario ingresa 2. Se muestra por pantalla "La suma es 2",
Usuario ingresa 5. Se muestra por pantalla "La suma es 7",
Usuario ingresa 3. Se muestra por pantalla "La suma es 10",
Usuario ingresa -2. Se muestra por pantalla "La suma es 8".,
Usuario ingresa 0. Termina el programa.*/

#include <iostream>

using namespace std;

int main()
{
    int num=0,num2=0;
    do{
    cout << "Ingrese un numero: "<<endl;
    cin>>num;
    num2=num2+num;
    cout<<"la suma es "<<num2<<endl;
    }while(num != 0);
    return 0;
}