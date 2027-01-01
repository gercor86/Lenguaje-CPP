#include<iostream>
#include<string>//GERMANC.DEV
#include<algorithm>
using namespace std;
int main(){//GERMANC.DEV
    string str;
    cout <<"Ingrese un texto: ";
    cin >> ws; // limpiar el buffer
    getline(cin, str);
    reverse(str.begin(), str.end());
    cout << "Cadena invertida: " << str << endl;
    return 0;
}//GERMANC.DEV
