// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers a and b: ";
    cin >> a >> b;
    int x = a, y = b;

    // With third variable
    int temp = x;
    x = y;
    y = temp;
    cout << "Swapped using third variable   : a = " << x << ", b = " << y << endl;

    // Without third variable
    x = a;
    y = b;
    x = x + y;
    y = x - y;
    x = x - y;
    cout << "Swapped without third variable : a = " << x << ", b = " << y << endl;
    return 0;
}
