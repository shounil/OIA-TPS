//Se le pide al usuario que ingrese una palabra. El programa deberá indicar si la misma es un palíndromo (palíndromo = palabra o frase cuyas letras están dispuestas de tal manera que resulta la misma leída de izquierda a derecha que de derecha a izquierda; por ejemplo NEUQUEN, SALAS)
#include <iostream>
#include <cctype>
using namespace std;
int main()
{
    // INGRESAR UNA PALABRA
    string palabra, pn,pi;
    int tm;
    cout<<"Ingrese una palabra "<<endl;
    cin>>palabra;
    // getline(cin,palabra);

    // HACERLA MINUSCULA RE NASHE
    tm = palabra.size();
    for(int i=0;i<tm; i++){
        palabra[i]=tolower(palabra[i]);
        // cout<<palabra[i]<<endl;
        pn += palabra[i];//encerrar la palabra normalita
    }
    // recorrer la palabra dada vuelta
    for(int i=tm - 1; i>=0;i--){
        // cout<<palabra[i]<<endl;
        pi += palabra[i];
    }
    if(pn == pi){
        cout<<"La palabra es palindromo bebesita"<<endl;
    }else{
        cout<<"La palabra no es palindromo bebesito"<<endl;
    }
    return 0;
}