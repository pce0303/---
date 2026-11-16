#include <iostream>

using namespace std;

double add(double a, double b) { return a+b; }
double sub(double a, double b) { return a-b; }
double mul(double a, double b) { return a*b; }
double di(double a, double b) { return a/b; }

int main() {
    int op;
    double a, b;
    cout << "1.addition" << endl << "2.subtraction" << endl << "3.multiplication" << endl << "4.division" << endl;
    cout << "select : ";
    cin >> op;
    cout << "input 2 numbers : ";
    cin >> a >> b;
    switch (op) {
        case 1:
            cout << add(a, b) << endl;
            break;
        case 2:
            cout << sub(a, b) << endl;
            break;
        case 3:
            cout << mul(a, b) << endl;
            break;
        case 4:
            cout << di(a, b) << endl;
            break;
    }
    return 0;
}