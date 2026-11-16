#include <iostream>

using namespace std;

class Student {
    public:
    int id;
    string name;
    string major;

    void getStudent();
};

void Student::getStudent() {
    cout << "ID : " << this->id << endl << "Name : " << this->name << endl << "Major : " << this->major << endl;
}

int main() {
    Student stu = {2026310716, "Park Cho Eun", "Software"};
    stu.getStudent();

    return 0;
}