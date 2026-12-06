// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    double marks;
    cout << "Enter marks (0-100): ";
    cin >> marks;
    if (marks >= 90) {
        cout << "Grade: A" << endl;
    } else {
        if (marks >= 75) {
            cout << "Grade: B" << endl;
        } else {
            if (marks >= 50)
                cout << "Grade: C" << endl;
            else
                cout << "Grade: Fail" << endl;
        }
    }
    return 0;
}
