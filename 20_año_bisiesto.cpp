#include<iostream>
using namespace std;// GERMANC.DEV
int main(){
    int año;// GERMANC.DEV
    cout << "Ingresa el año: ";
    cin >> año;
    if (año % 400 ==0){
        cout << año << " es bisiesto." << endl; 
    }   else if (año % 100 == 0){
        cout << año << " no es bisiesto." << endl;
    } else if (año % 4 == 0){
        cout << año << " es bisiesto." << endl;
    }// GERMANC.DEV
    else{
        cout << año << " no es bisiesto." << endl;
    }// GERMANC.DEV
    return 0;
}