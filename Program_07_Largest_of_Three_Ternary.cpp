// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    double largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    cout << "Largest number = " << largest << endl;
    return 0;
}
