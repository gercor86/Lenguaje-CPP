#include<iostream>//GERMANC.DEV
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
template<typename T>// funcion
T maximo(T a, T b){
    return (a > b) ? a : b;
}
template<typename T>
void intercambiar(T& a, T& b){
    T temp = a;
    a = b;
    b = temp;
}//GERMANC.DEV
template<typename T, int TAMAÑO>
class ArrayFijo{
    private:
        T elementos[TAMAÑO];
    public:
        ArrayFijo(){
            for(int i = 0; i < TAMAÑO; i++){
                elmentos[i] = T();
            }
        }
        T& operator[](int index){
            if(index < 0 || index >= TAMAÑO){
                throw out_of_range("Esta fuera del rango asiganado");
            }
            return elementos[index];
        }
        int size() const{
            return TAMAÑO
        };//GERMANC.DEV
        void mostrar() const{
            cout << "[";
            for (int = 0; i < TAMAÑO; i++){
                cout << elementos[i];
                if(i < TAMAÑO - 1) cout << ", ";
            }
            cout << "]" << endl;
        }
        void ordenar(){
            sort(elementos, elementos + TAMAÑO);
        }
};//GERMANC.DEV
int main(){
    cout << "=== Templates funcion ===" << endl;
    cout << "Maximo de 20 y 30: " << maximo(20, 30) << endl;
    cout << "Maximo de 3.14 y 2.71: " << maximo(3.14, 2.71) << endl;
    cout << "Maximo de a y z: " << maximo('a', 'z') << endl;
    int a = 5, b = 10;
    cout << "Antes: a= " << a << ", b= " << b << endl;
    intercambiar(a, b);
    cout << "Después: a= " << a << ", b= " << b << endl;
    return 0;
}//GERMANC.DEV