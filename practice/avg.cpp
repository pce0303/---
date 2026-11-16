#include <iostream>

using namespace std;

int main() {
    int a, b;
    cout << "input first number : ";
    cin >> a;
    cout << "input second number : ";
    cin >> b;
    cout << "average : " << static_cast<double>(a+b)/2 << endl;
    return 0;
}