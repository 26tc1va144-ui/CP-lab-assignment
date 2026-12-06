// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

unsigned long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    int n;
    cout << "Enter a non-negative integer (max 20): ";
    cin >> n;
    if (n < 0 || n > 20) {
        cout << "Please enter a number between 0 and 20." << endl;
        return 0;
    }
    cout << "Factorial of " << n << " = " << factorial(n) << endl;
    return 0;
}
