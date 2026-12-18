#include <iostream>//GERMANC.DEV
#include <string>
using namespace std;//GERMANC.DEV
class Persona {
private:
    string nombre;//GERMANC.DEV
    int edad;
    string dni;
public://GERMANC.DEV
    Persona() {
        nombre = "Sin nombre";
        edad = 0;
        dni = "00000000";
    }//GERMANC.DEV
    Persona(string n, int e, string d) {
        nombre = n;
        edad = e;
        dni = d;
    }//GERMANC.DEV
    string getNombre() { return nombre; }
    int getEdad() { return edad; }
    string getDNI() { return dni; }
    void setNombre(string n) { nombre = n; }
    void setEdad(int e) { 
        if(e >= 0 && e <= 150) {
            edad = e;//GERMANC.DEV
        }
    }
    void setDNI(string d) { dni = d; }
    void saludar() {//GERMANC.DEV
        cout << "Hola, soy " << nombre << " y tengo " << edad << " años." << endl;
    }//GERMANC.DEV
    void cumplirAños() {
        edad++;
        cout << "Buenos dias " << nombre << " tienes " << edad << " años." << endl;
    }//GERMANC.DEV
    bool esMayorDeEdad() {
        return edad >= 18;
    }//GERMANC.DEV
    void mostrarInfo() {
        cout << "--- Información de la Persona ---" << endl;
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
        cout << "DNI: " << dni << endl;
        cout << "Mayor de edad: " << (esMayorDeEdad() ? "Sí" : "No") << endl;
    }//GERMANC.DEV
};
int main() {
    Persona persona1;
    Persona persona2("Lucia", 25, "12345678");
    Persona persona3("Maria", 16, "87654321");
    persona1.setNombre("Carla");
    persona1.setEdad(30);
    persona1.setDNI("11223344");
    cout << "\n=== PERSONAS ===" << endl;
    persona1.mostrarInfo();
    cout << endl;
    persona2.mostrarInfo();
    cout << endl;
    persona3.mostrarInfo();
    cout << "\n=== ACCIONES ===" << endl;
    persona1.saludar();
    persona2.cumplirAños();
    return 0;//GERMANC.DEV
}//GERMANC.DEV