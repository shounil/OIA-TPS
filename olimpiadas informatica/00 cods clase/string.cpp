#include<iostream>

/*
No hace falta el #include<string> porque ya lo incluye el iostream
*/
//#include<string>

using namespace std;

int main(){
    string s;
    /*string es una cadena, basicamente sería una lista de char, podemos formar palabras.
    Existen dos formas para leerlo, uno con el cin de toda la vida, y otro, para leer en el caso de que sea una oración completa, con el getline() que toma dos valores, el primero es el cin y el segundo el nombre de la variable.

    Por lo que podría quedar así: 
    cin>>s (si estamos digitando "Hola chicos", solo guardaría el "Hola", y el "chicos" se lo saltearía, puesto que detecta los espacios como final de cadena)
    ó
    getline(cin,s) (si digitaramos "Hola chicos", toma toda la oración)
    */
    cout<<"Digite una palabra: ";
    cin>>s;
    //podemos imprimirla directamente.
    cout<<s<<endl;

    /*
    ¿Queremos recorrer todo el texto para saber en que posición está cada letra? Podemos ocupar el nombre_variable.size(); para tomar el tamaño y mantenerlo en un for
    */

    for(int i = 0; i<s.size(); i++){
        //0...1...2...3...4, en los lenguajes de pogramación el 0 es el inicio y el s.size()-1 es el final de cualquier lista. Y es a nivel general.
        
        //Basicamente esto va recorriendo todas las posiciones. 
        cout<<"En la posicion "<<i<<" esta la letra "<<s[i]<<endl; 
    }

    string s1 = "Natalia";
    string s2;

    //Bueno, a simple vista es fácil identificar que s1 tiene algo mientras que s2 no, pero si quisieramos ser más específicos y consultar, podríamos usar el método empty()

    if(s1.empty()){
        cout<<"s1 esta vacio"<<endl;
    }
    else{
        cout<<"s1 no esta vacio"<<endl;
    }

    /*
    otra forma de hacer lo mismo puede ser:

    if(s1.size() >= 1){
        cout<<"s1 no esta vacio"<<endl;
    }
        else{
            cout<<"s1 esta vacio"<<endl;
        }

    hay que recordar que s1.size() nos toma el tamaño, entonces siempre que sea > 0, indica que existe algo dentro del string.
    */

    if(s2.empty()){
        cout<<"s2 esta vacio"<<endl;
    }
    else{
        cout<<"s2 no esta vacio"<<endl;
    }

    //si queremos agregar más contenido a un string, lo podemos concatenar de esta forma:

    string x;
    cin>>x;
    s1+=x;

    //entonces el contenido será Natalia y lo que agregaron en x. Saldrían juntitos, claro está. Por ejemplo, si x dice "Pepito" entonces el valor de s1 cambiará de "Natalia" a "NataliaPepito"
    //Si quisieramos darle un espacio, previamente deberíamos habérselo dado, algo así: s1+=" "; s1+=x;

    //existen otros metodos más que están en https://cplusplus.com. 
}