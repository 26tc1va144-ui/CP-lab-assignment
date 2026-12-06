// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    string name;
    int rollno;
    double marks, total = 0;
    cout << "Enter name: ";
    cin >> ws;
    getline(cin, name);
    cout << "Enter roll number: ";
    cin >> rollno;
    for (int i = 1; i <= 5; i++) {
        cout << "Enter marks of subject " << i << " (out of 100): ";
        cin >> marks;
        total += marks;
    }
    double percentage = (total / 500.0) * 100.0;
    cout << "\nName       : " << name << endl;
    cout << "Roll No    : " << rollno << endl;
    percentage = floor(percentage * 100 + 0.5) / 100;   // round to 2 decimal places
    cout << "Percentage : " << percentage << "%" << endl;
    return 0;
}
