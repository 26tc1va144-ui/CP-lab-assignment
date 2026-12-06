// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

struct Complex {
    double real;
    double imag;
};

Complex addComplex(Complex x, Complex y) {
    Complex z;
    z.real = x.real + y.real;
    z.imag = x.imag + y.imag;
    return z;
}

int main() {
    Complex c1, c2;
    cout << "Enter real and imaginary parts of first complex number: ";
    cin >> c1.real >> c1.imag;
    cout << "Enter real and imaginary parts of second complex number: ";
    cin >> c2.real >> c2.imag;
    Complex sum = addComplex(c1, c2);
    cout << "(" << c1.real << (c1.imag < 0 ? " - " : " + ") << fabs(c1.imag) << "i) + ("
         << c2.real << (c2.imag < 0 ? " - " : " + ") << fabs(c2.imag) << "i) = "
         << sum.real << (sum.imag < 0 ? " - " : " + ") << fabs(sum.imag) << "i" << endl;
    return 0;
}
