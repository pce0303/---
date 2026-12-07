#include <iostream>

using namespace std;

int main() {
    int* ptr = new int;

    *ptr = 100;

    cout << *ptr << endl;

    delete ptr;

    return 0;
}

int main() {
    int size;

    cout << "input size : ";
    cin >> size;

    if (size <= 0) return 1;

    int* arr = new int[size];

    for (int i = 0; i < size; i++) {
        arr[i] = i + 1;
    }

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;

    return 0;
}

