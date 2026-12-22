#include<iostream>//GERMANC.DEV
#include<vector>
#include<cmath>
#include<memory>
using namespace std;
class Figura{// clase 
protected:
    string color;
public:
    Figura(string c) : color(c) {}
    virtual double calcularArea() = 0;// metodo
    virtual double calcularPerimetro() = 0;
    virtual void mostrarInfo() = 0;
    void setColor (string c) {color = c; }
    string getColor() {return color; }
    virtual ~Figura() {}
};
class Triangulo : public Figura {
private:
    double lado1, lado2, lado3;//GERMANC.DEV
public:
    Triangulo(string c, double l1, double l2, double l3) : Figura(c), lado1(l1), lado2(l2), lado3(l3) {}
    double calcularArea() override {
        double s = calcularPerimetro() / 2;
        return sqrt(s * (s - lado1) * (s - lado2) * (s - lado3));
    }
    double calcularPerimetro() override {
        return lado1 + lado2 + lado3;
    }
    void mostrarInfo() override {
        cout << "Triangulo - Color: " << color << ", Lados: " << lado1 << ", " << lado2 << ", " << lado3 << endl;
        cout << "  Area: " << calcularArea() << ", Perimetro: " << calcularPerimetro() << endl;
    }
};//GERMANC.DEV
int main(){
    vector<unique_ptr<Figura>> figura;
    figura.push_back(make_unique<Triangulo>("Verde", 3.0, 4.0, 5.0)); // crea figura
    cout << "=== Catalago de figura geometrica ===" << endl << endl;
    double areaTotal = 0;
    for(const auto& figura : figura){
        figura->mostrarInfo();
        areaTotal += figura->calcularArea();//GERMANC.DEV
        cout << endl;
    }
    cout << "Area total del triangulo: " << areaTotal << endl;
    return 0;//GERMANC.DEV
}