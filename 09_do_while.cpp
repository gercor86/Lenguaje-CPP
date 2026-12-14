#include<iostream>//GERMANC.DEV
using namespace std;
int main(){//GERMANC.DEV
    char continuar;
    do {//GERMANC.DEV
        int num1, num2;
        cout << "Ingrese dos numeros: " << endl;
        cin >> num1 >> num2;//GERMANC.DEV
        cout << "Multiplicar: " << num1 * num2 << endl;
        cout << "Para continuar presione (s/n): ";
        cin >> continuar;//GERMANC.DEV
    }while(continuar == 's' || continuar == 'S');
    cout << "Salio del programa." << endl;
    return 0;//GERMANC.DEV
}