// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter coefficients a, b and c: ";
    cin >> a >> b >> c;
    if (a == 0) {
        if (b == 0) {
            cout << "Not a valid equation." << endl;
        } else {
            cout << "Linear equation, root = " << -c / b << endl;
        }
        return 0;
    }
    double d = b * b - 4 * a * c;
    if (d > 0) {
        cout << "Roots are real and different." << endl;
        cout << "Root 1 = " << (-b + sqrt(d)) / (2 * a) << endl;
        cout << "Root 2 = " << (-b - sqrt(d)) / (2 * a) << endl;
    } else if (d == 0) {
        cout << "Roots are real and equal." << endl;
        cout << "Root = " << -b / (2 * a) << endl;
    } else {
        cout << "Roots are complex." << endl;
        double real = -b / (2 * a);
        double imag = sqrt(-d) / (2 * a);
        cout << "Root 1 = " << real << " + " << imag << "i" << endl;
        cout << "Root 2 = " << real << " - " << imag << "i" << endl;
    }
    return 0;
}
