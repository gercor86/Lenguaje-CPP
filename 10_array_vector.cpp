#include<iostream>//GERMANC.DEV
using namespace std;
int main(){//GERMANC.DEV
    const int TAMAÑO = 6;
    int numeros[TAMAÑO];//GERMANC.DEV
    cout << "Ingrese" << TAMAÑO << " numeros:" << endl;
    for(int i =0; i < TAMAÑO; i++){
        cout << "Numero " << i + 1 << ": ";
        cin >> numeros[i];//GERMANC.DEV
    }
    int suma = 0;//GERMANC.DEV
    int maximo = numeros[0];
    int minimo = numeros[0];//GERMANC.DEV
    for(int i = 0; i < TAMAÑO; i++){
        suma += numeros[i];//GERMANC.DEV
        if(numeros[i] > maximo) maximo = numeros[i];
        if(numeros[i] < minimo) minimo = numeros[i];
    }//GERMANC.DEV
    double promedio = static_cast<double>(suma) / TAMAÑO;
    cout << "\n=== Estadisticas ==="  << endl;
    cout << "Suma: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Maximo: " << maximo << endl;
    cout << "Minimo: " << minimo << endl;
    return 0;//GERMANC.DEV
}//GERMANC.DEV