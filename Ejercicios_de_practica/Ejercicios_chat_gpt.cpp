#include <iostream>
using namespace std;

int main() {
        int c = 0;
        cout << "Ingrese el numero: ";
        cin >> c;
        for (int i = 0; i < c; i++) {
                for (int a = 0; a < i; a++) {
                        cout << a << endl;
                }
        }
        return 0;
}