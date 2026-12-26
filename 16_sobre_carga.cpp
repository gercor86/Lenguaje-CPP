#include <iostream>
#include <string>
using namespace std;
class Complejo {
private:
    double real;
    double imaginario;
public://GERMANC.DEV
    Complejo(double r = 0, double i = 0) : real(r), imaginario(i) {}
    // Sobrecarga de operadores basicos
    Complejo operator+(const Complejo& otro) const {
        return Complejo(real + otro.real, imaginario + otro.imaginario);
    }//GERMANC.DEV
    Complejo operator-(const Complejo& otro) const {
        return Complejo(real - otro.real, imaginario - otro.imaginario);
    }
    Complejo operator*(const Complejo& otro) const {
        return Complejo(
            real * otro.real - imaginario * otro.imaginario,
            real * otro.imaginario + imaginario * otro.real
        );
    }//GERMANC.DEV
    // Sobrecarga de operadores de comparacion
    bool operator==(const Complejo& otro) const {
        return real == otro.real && imaginario == otro.imaginario;
    }
    bool operator!=(const Complejo& otro) const {
        return !(*this == otro);
    }//GERMANC.DEV
    // Sobrecarga de operadores de incremento/decremento
    Complejo& operator++() {  // Pre-incremento
        real++;
        return *this;
    }
    Complejo operator++(int) {  // Post-incremento
        Complejo temp = *this;
        real++;
        return temp;
    }
    // Sobrecarga de operadores de flujo
    friend ostream& operator<<(ostream& os, const Complejo& c) {
        os << c.real;
        if(c.imaginario >= 0) {
            os << " + " << c.imaginario << "i";
        } else {
            os << " - " << -c.imaginario << "i";
        }
        return os;
    }//GERMANC.DEV
    friend istream& operator>>(istream& is, Complejo& c) {
        cout << "Parte real: ";
        is >> c.real;
        cout << "Parte imaginaria: ";
        is >> c.imaginario;
        return is;
    }
    // Sobrecarga de operador de conversión
    operator double() const {
        return real;
    }
    // Sobrecarga de operador []
    double operator[](int index) const {
        if(index == 0) return real;
        if(index == 1) return imaginario;
        throw out_of_range("Indice fuera de rango");
    }
};//GERMANC.DEV
class Vector2D {
private:
    double x, y;
public:
    Vector2D(double x = 0, double y = 0) : x(x), y(y) {}
    Vector2D operator+(const Vector2D& v) const {
        return Vector2D(x + v.x, y + v.y);
    }
    Vector2D operator-(const Vector2D& v) const {
        return Vector2D(x - v.x, y - v.y);
    }
    double operator*(const Vector2D& v) const {  // Producto punto
        return x * v.x + y * v.y;
    }//GERMANC.DEV
    Vector2D operator*(double escalar) const {
        return Vector2D(x * escalar, y * escalar);
    }
    bool operator<(const Vector2D& v) const {
        return this->magnitud() < v.magnitud();
    }
    double magnitud() const {
        return sqrt(x*x + y*y);
    }//GERMANC.DEV
    friend ostream& operator<<(ostream& os, const Vector2D& v) {
        os << "(" << v.x << ", " << v.y << ")";
        return os;
    }
};//GERMANC.DEV
int main() {
    cout << "=== Numeros complejos ===" << endl;
    Complejo c1(3, 4);
    Complejo c2(1, -2);
    cout << "c1 = " << c1 << endl;
    cout << "c2 = " << c2 << endl;
    cout << "c1 + c2 = " << c1 + c2 << endl;
    cout << "c1 - c2 = " << c1 - c2 << endl;
    cout << "c1 * c2 = " << c1 * c2 << endl;
    cout << "++c1 = " << ++c1 << endl;
    cout << "c1++ = " << c1++ << endl;
    cout << "c1 después = " << c1 << endl;
    double real = c1;  // Conversión implicita
    cout << "Valor real de c1: " << real << endl;
    cout << "Parte real de c1: " << c1[0] << endl;
    cout << "Parte imaginaria de c1: " << c1[1] << endl;
    cout << "\n=== Vectores 2D ===" << endl;
    Vector2D v1(3, 4);
    Vector2D v2(1, 2);
    cout << "v1 = " << v1 << ", magnitud: " << v1.magnitud() << endl;
    cout << "v2 = " << v2 << ", magnitud: " << v2.magnitud() << endl;
    cout << "v1 + v2 = " << v1 + v2 << endl;
    cout << "v1 - v2 = " << v1 - v2 << endl;
    cout << "v1 * v2 (punto) = " << v1 * v2 << endl;
    cout << "v1 * 2 = " << v1 * 2 << endl;
    cout << "v1 < v2? " << (v1 < v2 ? "Sí" : "No") << endl;   
    return 0;
}//GERMANC.DEV