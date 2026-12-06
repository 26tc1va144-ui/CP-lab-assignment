// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    double u, a, t;
    cout << "Enter initial velocity u, acceleration a and time t: ";
    cin >> u >> a >> t;
    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    cout << "V = u + at          = " << V << endl;
    cout << "S = ut + (1/2)at^2  = " << S << endl;

    double A, B, C;
    cout << "Enter a, b and c for T = 2*a + sqrt(b) + 9c: ";
    cin >> A >> B >> C;
    if (B < 0) {
        cout << "sqrt(b) is not defined for negative b." << endl;
        return 0;
    }
    double T = 2 * A + sqrt(B) + 9 * C;
    cout << "T = " << T << endl;
    return 0;
}
