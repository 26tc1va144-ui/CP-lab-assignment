// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int a = 10;
    cout << "Initial value of a = " << a << endl;
    int r;

    r = ++a;   // a is incremented first, then used
    cout << "Prefix  increment  ++a : value used = " << r << ", a is now " << a << endl;

    r = a++;   // current value is used first, then a is incremented
    cout << "Postfix increment  a++ : value used = " << r << ", a is now " << a << endl;

    r = --a;   // a is decremented first, then used
    cout << "Prefix  decrement  --a : value used = " << r << ", a is now " << a << endl;

    r = a--;   // current value is used first, then a is decremented
    cout << "Postfix decrement  a-- : value used = " << r << ", a is now " << a << endl;
    return 0;
}
