#include <iostream>

using namespace std;

int ex1 () {
    int arr[2] = {10,20};

    auto [x, y] = arr;

    cout << "x = " << x << endl;
    cout << "y = " << y << endl;

    return 0;
}

int ex2() {
    int arr[2] = {10, 20};

    auto& [x,y] = arr;

    x = 100;

    cout << arr[0] << endl;

    return 0;
}

struct Student {
    int id;
    double score;
};

int ex3() {
    Student s = {2026, 93.5};

    auto [id, score] = s;

    cout << "ID : " << id << endl;
    cout << "Score : " << score << endl;

    return 0;
}

int main() {
    ex1();
    ex2();
    ex3();

    return 0;
}