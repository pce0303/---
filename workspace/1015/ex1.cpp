#include <iostream>
#include "Person.h"

using namespace std;

int main() {
    Person a("Tom", 35, true);
    Person b("Daniel", 17);

    string result;
    char adult[] = " is adult.";
    char kid[] = " is not adult.";

    result = a.is_adult() ? adult : kid;
    cout << a.get_name() << result << endl;

    result = b.is_adult() ? adult : kid;
    cout << b.get_name() << result << endl;

    return 0;
}
