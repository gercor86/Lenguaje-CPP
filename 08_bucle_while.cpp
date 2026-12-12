#include <iostream>//GERMANC.DEV
using namespace std;
int main() {//GERMANC.DEV
    int intentos = 0;
    int numeroSecreto = 8;
    int intento;//GERMANC.DEV
    cout << "Adivina el numero secreto (1-10)" << endl;
    while(intentos < 3) {
        cout << "Intento " << intentos + 1 << ": ";
        cin >> intento;//GERMANC.DEV
        if(intento == numeroSecreto) {
            cout << "Felicidades acertaste el numero" << endl;
            break;//GERMANC.DEV
        } else {
            cout << "Numero incorrecto. ";
            if(intento < numeroSecreto) {
                cout << "El numero es mayor al numero secreto." << endl;
            } else {//GERMANC.DEV
                cout << "El numero es menor al numero secreto." << endl;
            }
        }//GERMANC.DEV
        intentos++;
    }
    if(intentos == 3) {
        cout << "No hay mas intentos el numero secreto era: " << numeroSecreto << endl;
    }//GERMANC.DEV
    return 0;
}