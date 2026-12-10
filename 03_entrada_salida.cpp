#include <iostream>//GERMANC.DEV
#include <string>
using namespace std;//GERMANC.DEV
int main(){
    string nombre;//GERMANC.DEV
    int edad; 
    string pais;//GERMANC.DEV
    string continente;
    cout << "¿Cómo te llamas?" << endl;
    getline(cin, nombre);//GERMANC.DEV
    cout << "¿De qué país sos?" << endl;
    getline(cin, pais);//GERMANC.DEV
    cout << "¿En qué continente vivís?" << endl;
    getline(cin, continente);//GERMANC.DEV
    cout << "Hola, " << nombre << ", sos de " << pais << " y está en el continente llamado " << continente << "." << endl;
    return 0;//GERMANC.DEV
}