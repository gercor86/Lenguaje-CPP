#include <iostream>
using namespace std;
void intercambiar(int* a, int* b) {
    int temp = *a;
    *a = *b;//GERMANC.DEV
    *b = temp;
}
void incrementar(int& num) {
    num++;
}//GERMANC.DEV
void operar(int a, int b, int (*operacion)(int, int)) {
    cout << "Resultado: " << operacion(a, b) << endl;
}//GERMANC.DEV
int sumar(int a, int b) { return a + b; }
int restar(int a, int b) { return a - b; }
int multiplicar(int a, int b) { return a * b; }
int main() {//GERMANC.DEV
    cout << "=== Punteros ===" << endl;
    int numero = 42;
    int* ptr = &numero;
    cout << "Valor de numero: " << numero << endl;
    cout << "Dirección de numero: " << &numero << endl;
    cout << "Valor del puntero: " << ptr << endl;
    cout << "Valor apuntado: " << *ptr << endl;
    *ptr = 100;//GERMANC.DEV
    cout << "Nuevo valor de numero: " << numero << endl;
    cout << "\n=== Arrays y Punteros ===" << endl;
    int array[] = {10, 20, 30, 40, 50};
    int* arrPtr = array;//GERMANC.DEV
    for(int i = 0; i < 5; i++) {
        cout << "array[" << i << "] = " << *(arrPtr + i) 
             << " (direccion: " << (arrPtr + i) << ")" << endl;
    }//GERMANC.DEV
    cout << "\n=== Intercambio ===" << endl;
    int x = 5, y = 10;
    cout << "Antes: x = " << x << ", y = " << y << endl;
    intercambiar(&x, &y);
    cout << "Despues: x = " << x << ", y = " << y << endl;
    cout << "\n=== Referencias ===" << endl;
    int valor = 5;//GERMANC.DEV
    int& ref = valor;  // referencia
    cout << "Valor original: " << valor << endl;
    ref = 20;
    cout << "Despues de modificar referencia: " << valor << endl;
    incrementar(valor);
    cout << "Después de incrementar: " << valor << endl;
    cout << "\n=== Puntero y Funcion ===" << endl;
    operar(10, 5, sumar);//GERMANC.DEV
    operar(10, 5, restar);
    operar(10, 5, multiplicar);
    cout << "\n=== Memoria Dinamica ===" << endl;
    int* dinamico = new int(50);//GERMANC.DEV
    cout << "Valor dinamico: " << *dinamico << endl;
    delete dinamico;  // Liberar memoria
    int size;
    cout << "Tamaño del array dinamico: ";
    cin >> size;
    int* arrDinamico = new int[size];
    cout << "Ingresa " << size << " numeros:" << endl;
    for(int i = 0; i < size; i++) {
        cout << "Elemento " << i << ": ";//GERMANC.DEV
        cin >> arrDinamico[i];
    }//GERMANC.DEV
    cout << "Array ingresado: ";
    for(int i = 0; i < size; i++) {
        cout << arrDinamico[i] << " ";
    }//GERMANC.DEV
    cout << endl;
    delete[] arrDinamico;  // Liberar array
    return 0;
}//GERMANC.DEV