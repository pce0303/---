#include <iostream>

using namespace std;

template <typename T>
class array16 {
private:
    T data[16] = {};

public:
    void set(int index, T value) {
        if (index < 0 || index >= 16) {
            cout << "Index out of bounds" << endl;
            return;
        }
        data[index] = value;
    }

    T get(int index) const {
        if (index < 0 || index >= 16) {
            cout << "Index out of bounds" << endl;
            return T();
        }
        return data[index];
    }
};

template <typename T>
int array_cnt(const array16<T>& arr) {
    int count = 0;
    for (int i = 0; i < 16; i++) {
        if (arr.get(i) != 0) {
            count++;
        }
    }
    return count;
}

int main() {
    array16<int> int_arr;
    array16<float> float_arr;
    int_arr.set(0, 7);
    int_arr.set(1, 9);
    int_arr.set(2, 4);
    float_arr.set(0, 1.7);
    float_arr.set(1, 6.8);
    cout << array_cnt(int_arr) << endl;
    cout << array_cnt(float_arr) << endl;
    return 0;
}
