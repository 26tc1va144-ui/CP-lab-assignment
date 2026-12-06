// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    cout << "Using for loop      : ";
    for (int i = 10; i >= 1; i--) cout << i << " ";
    cout << "\nUsing while loop    : ";
    int j = 10;
    while (j >= 1) {
        cout << j << " ";
        j--;
    }
    cout << "\nUsing do-while loop : ";
    int k = 10;
    do {
        cout << k << " ";
        k--;
    } while (k >= 1);
    cout << endl;
    return 0;
}
