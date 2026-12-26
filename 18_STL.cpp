#include<iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <iterator>
using namespace std;
// funcion para mostrar
template<typename T>//GERMANC.DEV
void mostrarContenedor(const T& contenedor, const string& nombre) {
    cout << nombre << ": ";//GERMANC.DEV
    for(const auto& elem : contenedor) {
        cout << elem << " ";//GERMANC.DEV
    }
    cout << endl;
}//GERMANC.DEV
int main() {
    cout << "=== VECTOR ===" << endl;
    vector<int> numeros = {5, 2, 8, 1, 9, 3, 4, 6};
    mostrarContenedor(numeros, "Vector original");
    // STL algoritmo empieza
    sort(numeros.begin(), numeros.end());//GERMANC.DEV
    mostrarContenedor(numeros, "Ordenado");
    reverse(numeros.begin(), numeros.end());
    mostrarContenedor(numeros, "Invertido");
    auto it = find(numeros.begin(), numeros.end(), 4);
    if(it != numeros.end()) {//GERMANC.DEV
        cout << "Encontrado 4 en posición: " << distance(numeros.begin(), it) << endl;
    }//GERMANC.DEV
    int suma = accumulate(numeros.begin(), numeros.end(), 0);
    cout << "Suma total: " << suma << endl;
    return 0;//GERMANC.DEV
}