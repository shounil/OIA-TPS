#include <iostream>
#include <vector>
using namespace std;

int main()
{
    pair <int, char> carta;
    vector <pair<int, char>> cartas;
    
    cout << "Bienvenido al programa de calcular envido."<<endl;
    //pido datos
    for (int i=0; i<3; i++){
        cout<<endl<<"Datos de la carta ("<<i+1<<"/3)"<<endl;
        cout<<"Ingrese el num: ";
        cin>>carta.first;
        cout<<"Ingrese el palo"<<endl<<"(o-> oro, e-> espada, b-> basto, c-> copa): ";
        cin>>carta.second;
        cartas.push_back(carta);
        switch (carta.second)
        {
        case 'o':
            cout<<"[Ingresaste el "<<carta.first<<" de oro]"<<endl;
            break;
        case 'e':
            cout<<"[Ingresaste el "<<carta.first<<" de espada]"<<endl;
            break;
        case 'b':
            cout<<"[Ingresaste el "<<carta.first<<" de basto]"<<endl;
            break;
        case 'c':
            cout<<"[Ingresaste el "<<carta.first<<" de copa]"<<endl;
            break;
        
        }
    }
    //cartas[0].second --> palo carta 1
    //cartas[1].second --> palo carta 2
    //cartas[2].second --> palo carta 3
    int envido;
    //alguna(s) con el mismo palo?
    if ((cartas[0].second == cartas[1].second) || (cartas[0].second == cartas[2].second) || (cartas[1].second == cartas[2].second)){
        envido = 20;
        //son todas iguales?
        if ((cartas[0].second == cartas[1].second) && (cartas[0].second == cartas[2].second) && (cartas[1].second == cartas[2].second)){
            //todas iguales
            //convierto las negras en 0 
            if ((cartas[0].first == 10) || (cartas[0].first == 11) || (cartas[0].first == 12)){
            cartas[0].first = 0;
            }
        
            if ((cartas[1].first == 10) || (cartas[1].first == 11) || (cartas[1].first == 12)){
            cartas[1].first = 0;
            }
            
            if ((cartas[2].first == 10) || (cartas[2].first == 11) || (cartas[2].first == 12)){
            cartas[2].first = 0;
            }
            //ordeno para saber cuales son las dos mayores (asi las sumo)
            if (cartas[0].first > cartas[1].first)
            {
                int aux = cartas[0].first;
                cartas[0].first = cartas[1].first;
                cartas[1].first = aux;
            }

            if (cartas[1].first > cartas[2].first)
            {
                int aux = cartas[1].first;
                cartas[1].first = cartas[2].first;
                cartas[2].first = aux;
            }

            if (cartas[0].first > cartas[1].first)
            {
                int aux = cartas[0].first;
                cartas[0].first = cartas[1].first;
                cartas[1].first = aux;
            }
            //sumar
            envido += cartas[1].first + cartas[2].first;
        }
        else if (cartas[0].second == cartas[1].second){
            //1 con 2
            //convertir las negras en 0
            if ((cartas[0].first == 10) || (cartas[0].first == 11) || (cartas[0].first == 12)){
                cartas[0].first = 0;
            }
            
            if ((cartas[1].first == 10) || (cartas[1].first == 11) || (cartas[1].first == 12)){
                cartas[1].first = 0;
            }
            //sumo
            envido += cartas[1].first + cartas[2].first; 
        }
        else if (cartas[0].second == cartas[2].second){
            //1 con 3
            //convertir las negras en 0
            if ((cartas[0].first == 10) || (cartas[0].first == 11) || (cartas[0].first == 12)){
                cartas[0].first = 0;
            }
            
            if ((cartas[2].first == 10) || (cartas[2].first == 11) || (cartas[2].first == 12)){
                cartas[2].first = 0;
            }
            //sumo
            envido += cartas[0].first + cartas[2].first;
        }
        else if (cartas[1].second == cartas[2].second){
            //2 con 3
            //convertir las negras en 0
            if ((cartas[1].first == 10) || (cartas[1].first == 11) || (cartas[1].first == 12)){
                cartas[1].first = 0;
            }
            
            if ((cartas[2].first == 10) || (cartas[2].first == 11) || (cartas[2].first == 12)){
                cartas[2].first = 0;
            }
            //sumo
            envido += cartas[1].first + cartas[2].first;
        }
    }else{
        //convierto la negras
        if ((cartas[0].first == 10) || (cartas[0].first == 11) || (cartas[0].first == 12)){
            cartas[0].first = 0;
        }
        
        if ((cartas[1].first == 10) || (cartas[1].first == 11) || (cartas[1].first == 12)){
            cartas[1].first = 0;
        }
            
        if ((cartas[2].first == 10) || (cartas[2].first == 11) || (cartas[2].first == 12)){
            cartas[2].first = 0;
        }
        //ordeno de mayor a menor y la sub[0] es el envido
        if (cartas[0].first > cartas[1].first)
            {
                int aux = cartas[0].first;
                cartas[0].first = cartas[1].first;
                cartas[1].first = aux;
            }

        if (cartas[1].first > cartas[2].first)
        {
            int aux = cartas[1].first;
            cartas[1].first = cartas[2].first;
            cartas[2].first = aux;
        }

        if (cartas[0].first > cartas[1].first)
        {
            int aux = cartas[0].first;
            cartas[0].first = cartas[1].first;
            cartas[1].first = aux;
        }
        envido = cartas[0].first;
    }
    cout<<endl<<"--> el envido es "<<envido<<" <--";
    return 0;
}