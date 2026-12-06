// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    double n;
    cout << "Enter a number: ";
    cin >> n;
    if (n > 0)
        cout << n << " is positive." << endl;
    else if (n < 0)
        cout << n << " is negative." << endl;
    else
        cout << "The number is zero (neither positive nor negative)." << endl;
    return 0;
}
