#include <iostream>

using namespace std;

int main() {
    string str="Hello";
    double pi=3.141592;
    cout.width(10);
    cout << str << '\n';
    cout.width(10);
    cout.fill('*');
    cout << str << '\n';
    cout.width(10);
    cout.setf(ios::left);
    cout << str << '\n';
    cout << pi << '\n';
    cout.setf(ios::fixed);
    cout.precision(2);
    cout << pi << '\n';
}