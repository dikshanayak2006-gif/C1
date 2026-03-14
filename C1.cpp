#include <iostream>
#include <string>
using namespace std;

double calculate(double a, double b, string op) {
    if (op == "add")
        return a + b;
    else if (op == "sub")
        return a - b;
    else if (op == "mul")
        return a * b;
    else if (op == "div") {
        if (b != 0)
            return a / b;
        else {
            cout << "Error: Zero Division" << endl;
            return 0;
        }
    }
    else {
        cout << "Invalid Operation" << endl;
        return 0;
    }
}

