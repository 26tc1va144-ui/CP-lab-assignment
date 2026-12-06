// Name   : Vanshika Choubey
// Branch : Computer Science and Technology
// Course : Computer Programming Lab (34261106)

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> ws;
    getline(cin, s);
    bool pal = true;
    int i = 0, j = (int)s.length() - 1;
    while (i < j) {
        if (s[i] != s[j]) {
            pal = false;
            break;
        }
        i++;
        j--;
    }
    if (pal)
        cout << "\"" << s << "\" is a palindrome." << endl;
    else
        cout << "\"" << s << "\" is not a palindrome." << endl;
    return 0;
}
