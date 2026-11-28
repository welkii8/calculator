#include <iostream>
#include <string>
#include <cmath>
using namespace std;
const string VERSION = "1.2";
double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double divide(double a, double b) { return a / b; }
double power(double a, double b) { return pow(a, b); }
double percent(double a, double b) { return a * b / 100; }
int main() {
    cout << "Calculator, version " << VERSION << endl;
    double a, b;
    char op;
    cout << "Enter an expression, for example 2 + 3: ";
    cin >> a >> op >> b;
    if (op == '+') cout << add(a, b) << endl;
    else if (op == '-') cout << subtract(a, b) << endl;
    else if (op == '/' && b == 0) cout << "Division by zero" << endl;
    else if (op == '/') cout << divide(a, b) << endl;
    else if (op == '^') cout << power(a, b) << endl;
    else if (op == '%') cout << percent(a, b) << endl;
    else cout << "Unknown operation" << endl;
    return 0;
}

