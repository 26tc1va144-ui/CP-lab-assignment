/*
 * ============================================================================
 *  Madhav Institute of Technology & Science, Gwalior (M.P.)
 *  Centre for Computer Science and Technology
 *
 *  Course   : COMPUTER PROGRAMMING LAB (34261106)
 *  Language : C++
 *  Name     : Vanshika Choubey
 *  Branch   : Computer Science and Technology
 *
 *  All 27 lab programs are written as separate functions and are run from
 *  a single menu.  Enter the program number (1-27) to run it, 0 to exit.
 * ============================================================================
 */

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

// ---------------------------------------------------------------------------
// Program 1: Add two numbers and display their sum
// ---------------------------------------------------------------------------
void prog1() {
    double a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Sum = " << a + b << endl;
}

// ---------------------------------------------------------------------------
// Program 2: Volume of a cylinder  (V = pi * r^2 * h)
// ---------------------------------------------------------------------------
void prog2() {
    const double PI = 3.14159265358979;
    double r, h;
    cout << "Enter radius and height of the cylinder: ";
    cin >> r >> h;
    cout << "Volume of cylinder = " << PI * r * r * h << endl;
}

// ---------------------------------------------------------------------------
// Program 3: Realize the expressions
//   V = u + at
//   S = ut + 1/2 a t^2   (standard equation of motion)
//   T = 2*a + sqrt(b) + 9c
// ---------------------------------------------------------------------------
void prog3() {
    double u, a, t;
    cout << "Enter initial velocity u, acceleration a and time t: ";
    cin >> u >> a >> t;
    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    cout << "V = u + at          = " << V << endl;
    cout << "S = ut + (1/2)at^2  = " << S << endl;

    double A, B, C;
    cout << "Enter a, b and c for T = 2*a + sqrt(b) + 9c: ";
    cin >> A >> B >> C;
    if (B < 0) {
        cout << "sqrt(b) is not defined for negative b." << endl;
        return;
    }
    double T = 2 * A + sqrt(B) + 9 * C;
    cout << "T = " << T << endl;
}

// ---------------------------------------------------------------------------
// Program 4: Name, roll no and percentage of 5 subjects (100 marks each)
// ---------------------------------------------------------------------------
void prog4() {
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
}

// ---------------------------------------------------------------------------
// Program 5: Swap two variables with and without a third variable
// ---------------------------------------------------------------------------
void prog5() {
    int a, b;
    cout << "Enter two numbers a and b: ";
    cin >> a >> b;
    int x = a, y = b;

    // With third variable
    int temp = x;
    x = y;
    y = temp;
    cout << "Swapped using third variable   : a = " << x << ", b = " << y << endl;

    // Without third variable
    x = a;
    y = b;
    x = x + y;
    y = x - y;
    x = x - y;
    cout << "Swapped without third variable : a = " << x << ", b = " << y << endl;
}

// ---------------------------------------------------------------------------
// Program 6: Unary prefix and postfix increment / decrement
// ---------------------------------------------------------------------------
void prog6() {
    int a = 10;
    cout << "Initial value of a = " << a << endl;
    int r;

    r = ++a;   // a is incremented first, then used
    cout << "Prefix  increment  ++a : value used = " << r << ", a is now " << a << endl;

    r = a++;   // current value is used first, then a is incremented
    cout << "Postfix increment  a++ : value used = " << r << ", a is now " << a << endl;

    r = --a;   // a is decremented first, then used
    cout << "Prefix  decrement  --a : value used = " << r << ", a is now " << a << endl;

    r = a--;   // current value is used first, then a is decremented
    cout << "Postfix decrement  a-- : value used = " << r << ", a is now " << a << endl;
}

// ---------------------------------------------------------------------------
// Program 7: Largest of three numbers using the ternary operator
// ---------------------------------------------------------------------------
void prog7() {
    double a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    double largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    cout << "Largest number = " << largest << endl;
}

// ---------------------------------------------------------------------------
// Program 8: Roots of a quadratic equation ax^2 + bx + c = 0
// ---------------------------------------------------------------------------
void prog8() {
    double a, b, c;
    cout << "Enter coefficients a, b and c: ";
    cin >> a >> b >> c;
    if (a == 0) {
        if (b == 0) {
            cout << "Not a valid equation." << endl;
        } else {
            cout << "Linear equation, root = " << -c / b << endl;
        }
        return;
    }
    double d = b * b - 4 * a * c;
    if (d > 0) {
        cout << "Roots are real and different." << endl;
        cout << "Root 1 = " << (-b + sqrt(d)) / (2 * a) << endl;
        cout << "Root 2 = " << (-b - sqrt(d)) / (2 * a) << endl;
    } else if (d == 0) {
        cout << "Roots are real and equal." << endl;
        cout << "Root = " << -b / (2 * a) << endl;
    } else {
        cout << "Roots are complex." << endl;
        double real = -b / (2 * a);
        double imag = sqrt(-d) / (2 * a);
        cout << "Root 1 = " << real << " + " << imag << "i" << endl;
        cout << "Root 2 = " << real << " - " << imag << "i" << endl;
    }
}

// ---------------------------------------------------------------------------
// Program 9: Check whether a number is prime
// ---------------------------------------------------------------------------
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

void prog9() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (isPrime(n))
        cout << n << " is a prime number." << endl;
    else
        cout << n << " is not a prime number." << endl;
}

// ---------------------------------------------------------------------------
// Program 10: Check whether a number is positive or negative
// ---------------------------------------------------------------------------
void prog10() {
    double n;
    cout << "Enter a number: ";
    cin >> n;
    if (n > 0)
        cout << n << " is positive." << endl;
    else if (n < 0)
        cout << n << " is negative." << endl;
    else
        cout << "The number is zero (neither positive nor negative)." << endl;
}

// ---------------------------------------------------------------------------
// Program 11: Largest of two numbers using if-else
// ---------------------------------------------------------------------------
void prog11() {
    double a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    if (a > b)
        cout << a << " is the largest." << endl;
    else if (b > a)
        cout << b << " is the largest." << endl;
    else
        cout << "Both numbers are equal." << endl;
}

// ---------------------------------------------------------------------------
// Program 12: Student grade using nested if
//   >=90: A, >=75: B, >=50: C, <50: Fail
// ---------------------------------------------------------------------------
void prog12() {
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
}

// ---------------------------------------------------------------------------
// Program 13: Day of the week using numbers (1 = Monday ... 7 = Sunday)
// ---------------------------------------------------------------------------
void prog13() {
    int d;
    cout << "Enter a number (1-7): ";
    cin >> d;
    switch (d) {
        case 1: cout << "Monday" << endl; break;
        case 2: cout << "Tuesday" << endl; break;
        case 3: cout << "Wednesday" << endl; break;
        case 4: cout << "Thursday" << endl; break;
        case 5: cout << "Friday" << endl; break;
        case 6: cout << "Saturday" << endl; break;
        case 7: cout << "Sunday" << endl; break;
        default: cout << "Invalid input! Enter a number between 1 and 7." << endl;
    }
}

// ---------------------------------------------------------------------------
// Program 14: Sum of the first 10 natural numbers using a while loop
// ---------------------------------------------------------------------------
void prog14() {
    int i = 1, sum = 0;
    while (i <= 10) {
        sum += i;
        i++;
    }
    cout << "Sum of the first 10 natural numbers = " << sum << endl;
}

// ---------------------------------------------------------------------------
// Program 15: Even numbers from 1 to 100 using different looping statements
// ---------------------------------------------------------------------------
void prog15() {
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
}

// ---------------------------------------------------------------------------
// Program 16: Numbers from 10 to 1 using different looping statements
// ---------------------------------------------------------------------------
void prog16() {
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
}

// ---------------------------------------------------------------------------
// Program 17: Multiplication table of a number using a for loop
// ---------------------------------------------------------------------------
void prog17() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 1; i <= 10; i++)
        cout << n << " x " << i << " = " << n * i << endl;
}

// ---------------------------------------------------------------------------
// Program 18: Reverse the digits of a number using a do-while loop
// ---------------------------------------------------------------------------
void prog18() {
    long long n, rev = 0;
    cout << "Enter a number: ";
    cin >> n;
    bool negative = n < 0;
    if (negative) n = -n;
    long long temp = n;
    do {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    } while (temp != 0);
    cout << "Reversed number = " << (negative ? -rev : rev) << endl;
}

// ---------------------------------------------------------------------------
// Program 19: Numbers between 1-500 that are multiples of both 2 and 3
// ---------------------------------------------------------------------------
void prog19() {
    cout << "Multiples of both 2 and 3 between 1 and 500:" << endl;
    int count = 0;
    for (int i = 1; i <= 500; i++) {
        if (i % 2 == 0 && i % 3 == 0) {
            cout << i << " ";
            count++;
        }
    }
    cout << "\nTotal = " << count << endl;
}

// ---------------------------------------------------------------------------
// Program 20: Count primes from 1 to 100 and count composite numbers
// ---------------------------------------------------------------------------
void prog20() {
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
}

// ---------------------------------------------------------------------------
// Program 21: Check whether a string is a palindrome
// ---------------------------------------------------------------------------
void prog21() {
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
}

// ---------------------------------------------------------------------------
// Program 22: Leap year check
//   Leap year if divisible by 400, or divisible by 4 but not by 100
// ---------------------------------------------------------------------------
void prog22() {
    int y;
    cout << "Enter a year: ";
    cin >> y;
    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
        cout << y << " is a leap year." << endl;
    else
        cout << y << " is not a leap year." << endl;
}

// ---------------------------------------------------------------------------
// Program 23: Sum of the digits of a number using a for loop
// ---------------------------------------------------------------------------
void prog23() {
    long long n;
    cout << "Enter a number: ";
    cin >> n;
    if (n < 0) n = -n;
    int sum = 0;
    for (; n > 0; n /= 10) sum += n % 10;
    cout << "Sum of digits = " << sum << endl;
}

// ---------------------------------------------------------------------------
// Program 24: Factorial of a number using recursion
// ---------------------------------------------------------------------------
unsigned long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

void prog24() {
    int n;
    cout << "Enter a non-negative integer (max 20): ";
    cin >> n;
    if (n < 0 || n > 20) {
        cout << "Please enter a number between 0 and 20." << endl;
        return;
    }
    cout << "Factorial of " << n << " = " << factorial(n) << endl;
}

// ---------------------------------------------------------------------------
// Program 25: Add two matrices of the same order
// ---------------------------------------------------------------------------
void prog25() {
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;
    if (r <= 0 || c <= 0 || r > 10 || c > 10) {
        cout << "Rows and columns must be between 1 and 10." << endl;
        return;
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
}

// ---------------------------------------------------------------------------
// Program 26: Add two complex numbers using a structure
// ---------------------------------------------------------------------------
struct Complex {
    double real;
    double imag;
};

Complex addComplex(Complex x, Complex y) {
    Complex z;
    z.real = x.real + y.real;
    z.imag = x.imag + y.imag;
    return z;
}

void prog26() {
    Complex c1, c2;
    cout << "Enter real and imaginary parts of first complex number: ";
    cin >> c1.real >> c1.imag;
    cout << "Enter real and imaginary parts of second complex number: ";
    cin >> c2.real >> c2.imag;
    Complex sum = addComplex(c1, c2);
    cout << "(" << c1.real << (c1.imag < 0 ? " - " : " + ") << fabs(c1.imag) << "i) + ("
         << c2.real << (c2.imag < 0 ? " - " : " + ") << fabs(c2.imag) << "i) = "
         << sum.real << (sum.imag < 0 ? " - " : " + ") << fabs(sum.imag) << "i" << endl;
}

// ---------------------------------------------------------------------------
// Program 27: Display the patterns using for loops  (n = 5)
// ---------------------------------------------------------------------------
void prog27() {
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
}

// ---------------------------------------------------------------------------
// Main: menu driven driver for all programs
// ---------------------------------------------------------------------------
int main() {
    void (*programs[28])() = {nullptr, prog1,  prog2,  prog3,  prog4,  prog5,  prog6,
                              prog7,   prog8,  prog9,  prog10, prog11, prog12, prog13,
                              prog14,  prog15, prog16, prog17, prog18, prog19, prog20,
                              prog21,  prog22, prog23, prog24, prog25, prog26, prog27};

    cout << "==========================================================" << endl;
    cout << " MADHAV INSTITUTE OF TECHNOLOGY & SCIENCE, GWALIOR (M.P.)" << endl;
    cout << " Centre for Computer Science and Technology" << endl;
    cout << " COMPUTER PROGRAMMING LAB (34261106)" << endl;
    cout << " Name   : Vanshika Choubey" << endl;
    cout << " Branch : Computer Science and Technology" << endl;
    cout << "==========================================================" << endl;

    int choice;
    while (true) {
        cout << "\nEnter program number (1-27) to run, or 0 to exit: ";
        if (!(cin >> choice) || choice == 0) break;
        if (choice < 1 || choice > 27) {
            cout << "Invalid choice. Please enter a number from 1 to 27." << endl;
            continue;
        }
        cout << "\n--------------- Program " << choice << " ---------------" << endl;
        programs[choice]();
    }
    cout << "\nThank you!" << endl;
    return 0;
}
