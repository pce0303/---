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

int main() {
    array16<int> int_arr;
    array16<float> float_arr;
    int_arr.set(0, 7);
    int_arr.set(1, 9);
    float_arr.set(0, 1.7);
    float_arr.set(1, 6.8);
    cout << int_arr.get(0) + int_arr.get(1) << endl;
    cout << float_arr.get(0) + float_arr.get(1) << endl;
    return 0;
}
