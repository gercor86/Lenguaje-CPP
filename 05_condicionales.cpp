#include<iostream>//GERMANC.DEV
using namespace std;
int main(){//GERMANC.DEV
    int numero;
    cout << "Ingrese un numero: ";
    cin >> numero;//GERMANC.DEV
    if (numero > 0){
        cout << "El numero es positivo" << endl;
    } else if (numero <0){//GERMANC.DEV
        cout << "El numero es negativo" << endl;
    } else {//GERMANC.DEV
        cout << "El numero es 0" << endl;
    }// operador
    string resultado = (numero % 2 == 0)? "par" : "impar";
    cout << "El numero es: " << resultado << endl;
    return 0;//GERMANC.DEV
}