#include <iostream>
using namespace std;

// void inc(int& val) {val++;}
// void inv(int& val) {val*=-1;}

// int main() {
//     int val;
//     cout << "input integer: ";
//     cin >> val;
//     inc(val);
//     cout << val << endl;
//     inv(val);
//     cout << val << endl;
//     return 0;
// }

void scale(void* arr, const float s = 1) {
    for (int i = 0; i<3; i++) {
        static_cast<double*>(arr)[i] *= s;
    }
}

int main() {
    float float_arr[3];
    int int_arr[3];

    cout << "int_arr: ";
    for(int i=0; i<3; i++) {
        cin >> int_arr[i]; cout << ", ";
    }
    cout << endl << "float_arr: ";
    for(int i=0; i<3; i++) {
        
    }
}