// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;
    if (r <= 0 || c <= 0 || r > 10 || c > 10) {
        cout << "Rows and columns must be between 1 and 10." << endl;
        return 0;
    }
    int A[10][10], B[10][10], S[10][10];
    cout << "Enter elements of matrix A:" << endl;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) cin >> A[i][j];
    cout << "Enter elements of matrix B:" << endl;
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) cin >> B[i][j];

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) S[i][j] = A[i][j] + B[i][j];

    cout << "Sum of the matrices:" << endl;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) cout << S[i][j] << "\t";
        cout << endl;
    }
    return 0;
}
