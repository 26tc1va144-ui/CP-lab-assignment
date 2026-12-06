// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int n = 5;

    cout << "\n(i)" << endl;
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) cout << "* ";
        cout << endl;
    }

    cout << "\n(ii)" << endl;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) cout << i << " ";
        cout << endl;
    }

    cout << "\n(iii)" << endl;
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) cout << "  ";
        for (int j = 1; j <= i; j++) cout << j << " ";
        cout << endl;
    }

    cout << "\n(iv)" << endl;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) cout << char('A' + j) << " ";
        cout << endl;
    }

    cout << "\n(v)" << endl;
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
        cout << endl;
    }

    cout << "\n(vi)" << endl;
    for (int i = n; i >= 1; i--) {
        for (int s = 1; s <= n - i; s++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
        cout << endl;
    }

    cout << "\n(vii)" << endl;
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) cout << " ";
        for (int j = 1; j <= i; j++) cout << j;
        for (int j = i - 1; j >= 1; j--) cout << j;
        cout << endl;
    }

    cout << "\n(viii)" << endl;
    for (int i = n + 1; i >= 1; i--) {
        for (int j = 0; j < i; j++) cout << char('A' + j) << " ";
        cout << endl;
    }
    return 0;
}
