#include <iostream>
using namespace std;
class Fraccion {
private:
    int num;
    int den;

public:
    explicit Fraccion(int n, int d = 1) : num(n), den(d) {
        if (den == 0) {
            den = 1;
        }
        if (den < 0) {
            num = -num;
            den = -den;
        }
    }

    Fraccion sumar(const Fraccion& otra) const {
        return Fraccion(num * otra.den + otra.num * den,
                        den * otra.den);
    }

    void imprimir() const {
        cout << num << "/" << den << endl;
    }
};
int main() {
    Fraccion a(1, 2);
    Fraccion b(1, 3);
    Fraccion c = a.sumar(b);  
    c.imprimir();

    Fraccion d(3, -4);         
    d.imprimir();

    Fraccion e(5, 0);         
    e.imprimir();

    Fraccion f(7);            
    f.imprimir();
}

