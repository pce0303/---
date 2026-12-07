#include <iostream>
#include <vector>
using namespace std;

template <typename Iter>
void travel(Iter first, Iter last) {
    Iter it = first;
    int cmd;

    while (cout << "now: " << *it << "\ninput: ", cin >> cmd && cmd != -1) {
        if (cmd == 0 && it + 1 != last) ++it;
        else if (cmd == 1 && it != first) --it;
        else if (cmd == 0 || cmd == 1) cout << "cannot move!\n";
    }
}

int main() {
    vector<int> v;
    int num, direction;

    cout << "input numbers(finish: -1): ";
    while (cin >> num && num != -1) v.push_back(num);

    if (v.empty()) {
        cout << "vector is empty!\n";
        return 0;
    }

    cout << "select direction (0:normal 1:reverse): ";
    cin >> direction;

    if (direction == 0) travel(v.begin(), v.end());
    else if (direction == 1) travel(v.rbegin(), v.rend());
    else cout << "wrong direction!\n";
}
