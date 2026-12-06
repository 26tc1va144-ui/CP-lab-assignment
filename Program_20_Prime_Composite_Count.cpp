// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int primes = 0, composites = 0;
    cout << "Prime numbers from 1 to 100:" << endl;
    for (int i = 2; i <= 100; i++) {
        if (isPrime(i)) {
            cout << i << " ";
            primes++;
        } else {
            composites++;
        }
    }
    cout << "\nCount of prime numbers     = " << primes << endl;
    cout << "Count of composite numbers = " << composites << endl;
    cout << "(1 is neither prime nor composite.)" << endl;
    return 0;
}
