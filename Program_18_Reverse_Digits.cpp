// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    long long n, rev = 0;
    cout << "Enter a number: ";
    cin >> n;
    bool negative = n < 0;
    if (negative) n = -n;
    long long temp = n;
    do {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    } while (temp != 0);
    cout << "Reversed number = " << (negative ? -rev : rev) << endl;
    return 0;
}
