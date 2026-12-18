#define _USE_MATH_DEFINES//GERMANC.DEV
#include <iostream>
#include <cmath>//GERMANC.DEV
using namespace std;
double calcularAreaCirculo(double radio);
double calcularAreaRectangulo(double base, double altura);
bool esPrimo(int numero);
long long factorial(int n);//GERMANC.DEV
int main() {
    int opcion;
    do {//GERMANC.DEV
        cout << "\n=== Calculadora de funciones ===" << endl;
        cout << "1. Area de circulo." << endl;
        cout << "2. Area de rectangulo." << endl;
        cout << "3. Verificar numero primo." << endl;
        cout << "4. Calcular factorial." << endl;
        cout << "5. Salir." << endl;
        cout << "Elija una opcion: ";
        cin >> opcion;//GERMANC.DEV
        switch(opcion) {
            case 1: {//GERMANC.DEV
                double radio;
                cout << "Ingresa el radio: ";
                cin >> radio;//GERMANC.DEV
                cout << "Area del circulo: " << calcularAreaCirculo(radio) << endl;
                break;//GERMANC.DEV
            }
            case 2: {//GERMANC.DEV
                double base, altura;
                cout << "Ingresa la base y la altura: ";
                cin >> base >> altura;
                cout << "Area del rectangulo: " << calcularAreaRectangulo(base, altura) << endl;
                break;//GERMANC.DEV
            }
            case 3: {
                int num;
                cout << "Ingresa un numero: ";
                cin >> num;//GERMANC.DEV
                if(esPrimo(num)) {
                    cout << num << " el numero es primo" << endl;
                } else {//GERMANC.DEV
                    cout << num << " el numero no es primo" << endl;
                }
                break;
            }//GERMANC.DEV
            case 4: {
                int n;
                cout << "Ingresa un numero: ";
                cin >> n;//GERMANC.DEV
                cout << n << "! = " << factorial(n) << endl;
                break;//GERMANC.DEV
            }
        }
    } while(opcion != 5);
    return 0;
}//GERMANC.DEV
double calcularAreaCirculo(double radio) {
    return M_PI * radio * radio;
}
double calcularAreaRectangulo(double base, double altura) {
    return base * altura;
}//GERMANC.DEV
bool esPrimo(int numero) {
    if(numero <= 1) return false;
    for(int i = 2; i <= sqrt(numero); i++) {
        if(numero % i == 0) return false;
    }//GERMANC.DEV
    return true;
}//GERMANC.DEV
long long factorial(int n) {
    if(n <= 1) return 1;//GERMANC.DEV
    return n * factorial(n - 1);
}//GERMANC.DEV