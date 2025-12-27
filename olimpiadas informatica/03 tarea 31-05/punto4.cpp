//El usuario deberá ingresar 10 números enteros positivos por teclado. Luego se le pedirá que ingrese un número adicional (entero positivo también). El programa deberá mostrar por pantalla la cantidad de veces que se encuentra el último números entre los 10 anteriores. Por ejemplo: 10 números: 1 2 0 4 0 4 0 2 0 5 Numero adicional: 5 Se ve por pantalla: 1 (porque el 5 aparece 1 vez)
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> nums;
    int num=0,numAd=0, tVector=0,numRep=0;

    for(int i = 1; i <= 10; i++) {
        cout << "Ingresa un numero entero positivo (" << i << "/10): ";
        cin >> num;
        nums.push_back(num);
    }
    cout<<"Ingresa un numero adicional"<<endl;
    cin>>numAd;
    tVector = nums.size();
    for(int i=0;i<tVector;i++){
        if (nums[i]==numAd){
            numRep = numRep+1;
        }
    }
    cout<<"La cantidad de veces que pusiste el "<<numAd<<" es de "<<numRep<<" vez(es)"<<endl;
    return 0;
}