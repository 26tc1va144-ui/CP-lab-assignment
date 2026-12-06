// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    cout << "Using for loop:" << endl;
    for (int i = 2; i <= 100; i += 2) cout << i << " ";
    cout << "\n\nUsing while loop:" << endl;
    int j = 2;
    while (j <= 100) {
        cout << j << " ";
        j += 2;
    }
    cout << "\n\nUsing do-while loop:" << endl;
    int k = 2;
    do {
        cout << k << " ";
        k += 2;
    } while (k <= 100);
    cout << endl;
    return 0;
}
