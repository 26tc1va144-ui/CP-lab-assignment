// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    long long n;
    cout << "Enter a number: ";
    cin >> n;
    if (n < 0) n = -n;
    int sum = 0;
    for (; n > 0; n /= 10) sum += n % 10;
    cout << "Sum of digits = " << sum << endl;
    return 0;
}
