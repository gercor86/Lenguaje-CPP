#include<iostream>//GERMANC.DEV
using namespace std;
int main(){//GERMANC.DEV
    int opcion;
    cout << "=== Menu ===" << endl;
    cout << "1. Saludar" << endl;
    cout << "2. Despedir" << endl;
    cout << "3. Salir" << endl;
    cout << "Seleccione una opcion: ";
    cin >> opcion;//GERMANC.DEV
    switch(opcion){
        case 1:
            cout << "Hola ¿Como estas?" << endl;
            break;
        case 2://GERMANC.DEV
            cout << "¡Hasta luego!" << endl;
            break;
        case 3:
            cout << "Saliendo del programa" << endl;
            break;
        default://GERMANC.DEV
            cout << "La opcion no es correcta" << endl;
    }
    return 0;
}