#include <iostream>
#include <array>
using namespace std;

int main() {
    int base, n;
    char* result = new char[2]; 

    cout << "input base : "; cin >> base;
    cout << "input decimal number : "; cin >> n;

    int i = 0;

    while(n > 0) {
        int remainder = n % base;

        if(remainder < 10) {
            result[i] = remainder + '0';
        } else {
            result[i] = remainder - 10 + 'A';
        }

        n /= base;
        i++;
    }

    for(int j = i - 1; j >= 0; j--) {
        cout << result[j];
    }
    cout << endl;

    delete[] result;
    return 0;
}