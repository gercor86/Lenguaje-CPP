#include<iostream>//GERMANC.DEV
#include<string.h>
#include<vector>//GERMANC.DEV
using namespace std;
class Animal{//clase base
protected://GERMANC.DEV
    string nombre;
    int edad;
public://GERMANC.DEV
    Animal(string n, int e): nombre(n), edad (e){}
    virtual void hacerSonido(){
        cout << "El animal realiza sonidos con su garganta" << endl;
    }//GERMANC.DEV
    virtual void mostrarInfo(){
        cout << "Nombre: " << nombre << ", Edad: " << edad << " años" << endl;
    }//GERMANC.DEV
    void sentado(){
        cout << nombre << " esta sentado mirandote..." << endl;
    }
    virtual ~Animal(){}
};//GERMANC.DEV
class Gato : public Animal{//clase derivada
private:
string color;
public://GERMANC.DEV
    Gato(string n, int e, string c) : Animal(n, e), color(c){}
    void hacerSonido() override{
        Animal::mostrarInfo();
        cout << "Clase: Gato, Color: " << color << endl;
    }//GERMANC.DEV
    void ronronear(){
        cout << nombre << " ronronea " << endl;
    }
};//GERMANC.DEV
int main(){
    Gato gato("Arturo", 3, "Angora");// se creo objeto
    vector <Animal*> animales;
    animales.push_back(&gato);
    cout << "=== Datos de animales ===" << endl;
    for(Animal* animal : animales){
        animal->hacerSonido();
        animal->sentado();
        cout << endl;
    }//GERMANC.DEV
    cout << "=== Acciones de animales ===" << endl;
    gato.ronronear();
    return 0;
}//GERMANC.DEV