#include <iostream>

using namespace std;

// int main() {
//     array<int, 5> nums = {10,20,30,40,50};
//     for (int elem : nums) {
//         cout << elem << " ";
//     }
//     cout << endl;
//     return 0;
// }

// int main() {
//     array<int, 5> nums = {3,7,2,9,4};
//     int sum = 0;
//     for (int elem : nums) {
//         sum += elem;
//     }
//     cout << "sum : " << sum << endl;
//     return 0;
// }

int main() {
    array<int, 8> nums = {1,4,7,8,10,13,16,19};
    for (int elem : nums) {
        if (elem%2 == 0) {
            cout << elem << " ";
        }
    }
    cout << endl;
    return 0;
}

int main() {
    array<int, 4> arr = {1,2,3,4};

    for (auto& x : arr) {
        x += 10;
        cout << x << " ";
    }
    cout << endl;
}

