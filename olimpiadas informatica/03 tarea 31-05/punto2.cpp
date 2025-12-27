//Pedirle al usuario que escriba una palabra. El programa deberá indicar cuántas vocales tiene (puede ser mayúscula o minúscula).
#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    // INGRESAR UNA PALABRA
    string palabra;
    int tm=0, numeroVocales=0;
    cout<<"Ingrese una palabra "<<endl;
    getline(cin,palabra);
    
    // HACERLA MINUSCULA RE NASHE
    tm = palabra.size();
    for(int i=0;i<tm; i++){
        palabra[i]=tolower(palabra[i]);
    }
    for(int i=0;i<tm;i++){
        if((palabra[i] == 'a') ||(palabra[i] == 'e') || (palabra[i] == 'i') || (palabra[i] == 'o') || (palabra[i] == 'u')){
            numeroVocales = numeroVocales +1;
        }
    }
    cout<<"La palabra tiene "<<numeroVocales<<" vocales";
    return 0;
}