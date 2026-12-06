// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    double a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    if (a > b)
        cout << a << " is the largest." << endl;
    else if (b > a)
        cout << b << " is the largest." << endl;
    else
        cout << "Both numbers are equal." << endl;
    return 0;
}
