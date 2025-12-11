// Program-1.cpp
// Calculator using a class
// Input types: a (double), b (double), operation (string: add, subtract, multiply, divide or + - * /)

#include <bits/stdc++.h>
using namespace std;

class Calculator {
public:
    Calculator(double a_, double b_) : a(a_), b(b_) {}
    
    double add() const { return a + b; }
    double subtract() const { return a - b; }
    double multiply() const { return a * b; }
    double divide() const {
        if (b == 0.0) throw runtime_error("Division by zero is not allowed.");
        return a / b;
    }

private:
    double a, b;
};

string normalize(string s) {
    for (char &c : s) c = tolower(c);
    size_t p1 = s.find_first_not_of(" \t\n\r");
    size_t p2 = s.find_last_not_of(" \t\n\r");
    if (p1 == string::npos) return "";
    return s.substr(p1, p2 - p1 + 1);
}

string parse_operation(const string &op) {
    string s = normalize(op);
    if (s == "add" || s == "+" || s == "addition" || s == "sum") return "add";
    if (s == "subtract" || s == "-" || s == "sub" || s == "minus") return "subtract";
    if (s == "multiply" || s == "*" || s == "mul" || s == "x" || s == "times") return "multiply";
    if (s == "divide" || s == "/" || s == "div") return "divide";
    throw invalid_argument("Unknown operation: " + op);
}

int main() {
    try {
        cout << "Enter a (double): ";
        double a; 
        if (!(cin >> a)) return 1;

        cout << "Enter b (double): ";
        double b; 
        if (!(cin >> b)) return 1;

        cin.ignore();
        cout << "Enter operation (+ - * / or name): ";
        string op; 
        getline(cin, op);

        Calculator calc(a, b);
        string parsed = parse_operation(op);

        double result = 0;
        if (parsed == "add") result = calc.add();
        else if (parsed == "subtract") result = calc.subtract();
        else if (parsed == "multiply") result = calc.multiply();
        else if (parsed == "divide") result = calc.divide();

        cout << "Result: " << result << endl;

    } catch (exception &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
