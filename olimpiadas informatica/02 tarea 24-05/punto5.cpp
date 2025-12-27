//penales
#include <iostream>
using namespace std;

int main()
{
    int x, y;
    cout << "elegi el lugar exacto al que vas a patear: "<<endl<<"(0 732;0 232)"<<endl;
    cout << "elegi el ancho (en cm): " <<endl;
    cin >> x;
    cout << "elegi la altura (en cm): " << endl;
    cin >> y;

    if (x > 0 && x < 732 && y < 232) {
        cout << "GOL" << endl;
    }
    else if ((x == 0 && y <= 232) || (x==732 && y == 232) || (x > 0 && x < 732 && y ==232)) {
        cout << "PALO" << endl;
    }
    else {
        cout << "FUERA" << endl;
    }
    return 0;
}