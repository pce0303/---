#include <iostream>
#include <string>

using namespace std;

/*
int main() {
    enum Color {RED, GREEN, BLUE};
    string names[] = {"RED", "GREEN", "BLUE"};
    int idx;

    cout << "input color : ";
    cin >> idx;

    if (!(cin >> idx) || idx < RED || idx > BLUE) {
        cout << "잘못된 입력입니다.\n";
        return 1;
    }

    cout << names[idx] << endl;

    return 0;
}
*/

int main() {
    enum class Color {RED, GREEN, BLUE};
    string names[] = {"RED", "GREEN", "BLUE"};

    Color c = Color::GREEN;
    cout << names[static_cast<int>(c)] << endl;

    return 0;
}