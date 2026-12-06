// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    cout << "Multiples of both 2 and 3 between 1 and 500:" << endl;
    int count = 0;
    for (int i = 1; i <= 500; i++) {
        if (i % 2 == 0 && i % 3 == 0) {
            cout << i << " ";
            count++;
        }
    }
    cout << "\nTotal = " << count << endl;
    return 0;
}
