#include <iostream>
#include <vector> //aca si es obligatorio incluirlo

using namespace std;

int main()
{
    /*
    Un vector es una lista funcional. Basicamente, ¿Por qué tendriamos que gastar una variable por cada cosa en nuestro programa?
    Si tuvieramos 5 escuelas, sin el vector tendríamos que poner
    int esc1,esc2,esc3,esc4,esc5;

    y si fueran 10
    int esc1...esc10
    pero si escala mucho tenemos el problema de que nos podamos confundir o tardemos demasiado en hacer operaciones completamente inútiles con tantas variables.
    Es por eso que existe el vector.

    vector<tipo>nombre;
    el tipo, por ahora, puede ser int,string,char(que funcionaría como un string, porque un string es una lista de chars), double, float o booleanos.

    */
    vector<int> v;
    // Bueno, lo declaramos, ahora qué? Bueno, los vectores funcionan con posiciones. Ciertamente no hay nada adentro. Pero podemos empezar a darle elementos con el método push_back()

    v.push_back(3);
    v.push_back(5);
    v.push_back(4);
    // Al igual que el string, si ponemos v.size() nos van a saltar tres elementos. Ahora, como hacemos para acceder a ellos? Recuerden que las posiciones van de 0 a size()-1, esto es, en este caso, que el vector se recorre de 0 a 2 inclusive.
    cout << "El tamanio del vector es: " << v.size() << endl;

    for (int i = 0; i < v.size(); i++)
    {
        cout << "En la posicion " << i << " esta el elemento: " << v[i] << "\n";
    }
    /*
    Y podriamos continuar agregando elementos. Pero, si ya sabemos cuantos elementos vamos a tener, en lugar de meterle push_back a mansalva por todos lados, podríamos directamente asignarle la cantidad de elementos que va a tener.

    ¿Cómo? Existen dos formas.

    Una es a la declaración del vector.
    */

    vector<int>otro_vector(10, 0); //que indica que van a haber 10 elementos y tendrán por defecto, valor 0
    //o...
    vector<int>otroVectorMas;

    otroVectorMas.resize(10,0); //que indica que modifica el tamanio a 10 elementos y le deja un valor default de 0

    /*
    Ejercicio de Práctica: sabiendo la cantidad de estudiantes, escribir las edades de las personas del curso y determinar el que tiene la mayor edad y la menor, marcar las posiciones correspondientes.
    */
    int N; //representa la cantidad de estudiantes

    cout<<"Ingresar cantidad de estudiantes: ";
    cin>>N;
    vector<int>edades(N); //vamos a llenar N espacios
    int mayor = -1, menor = 101, id_min = -1, id_max = -1; //utilizamos esto para aplicar reglas de ir escalando de si existe algún mayor o algún menor para ir escalando.
    for(int i = 0; i<N; i++){
        cin>>edades[i]; // ingresamos las edades

        if(mayor < edades[i]){
            mayor = edades[i];
            id_max = i;
        } //...¿Es mayor, menor a edades[i]? Si es así, entonces actualiza mayor y su posicion
        if(menor > edades[i]){
            menor = edades[i];
            id_min = i;
        } // ... ¿Es menor, mayor a edades[i]? Si es así, entonces acutalizamos menor, porque existe otro estudiante con menor edad.
    }

    //No nos importan los empates, a menor índice, mejor.
    cout<<"El estudiante con mayor edad es el que tiene "<<mayor<<" anios y se encuentra en la posicion "<<id_max<<endl;
    cout<<"El estudiante con mayor edad es el que tiene "<<menor<<" anios y se encuentra en la posicion "<<id_min<<endl;
}