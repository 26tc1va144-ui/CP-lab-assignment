// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int y;
    cout << "Enter a year: ";
    cin >> y;
    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
        cout << y << " is a leap year." << endl;
    else
        cout << y << " is not a leap year." << endl;
    return 0;
}
