#include <iostream>
#include <iomanip>
#include <sstream>
#include <map>
using namespace std;

class Student {
    string name, math_grade, programming_grade;

    static double score(const string& grade) {
        static map<string, double> table = {
            {"A+", 4.5}, {"A", 4.0}, {"B+", 3.5}, {"B", 3.0},
            {"C+", 2.5}, {"C", 2.0}, {"D+", 1.5}, {"D", 1.0}, {"F", 0.0}
        };
        return table[grade];
    }

public:
    Student() = default;
    Student(const string& n, const string& m, const string& p)
        : name(n), math_grade(m), programming_grade(p) {}

    double gpa() const {
        double m = score(math_grade), p = score(programming_grade);
        int credits = (m > 0) * 3 + (p > 0) * 2;
        return credits ? (m * 3 + p * 2) / credits : 0;
    }
};

int main() {
    map<string, Student, greater<string>> students;
    string command;
    cout << fixed << setprecision(1);

    while (cin >> command && command != "EXIT") {
        if (command == "ADD") {
            string info, name, math, programming;
            cin >> info;
            stringstream ss(info);
            getline(ss, name, ':');
            getline(ss, math, ':');
            getline(ss, programming);

            if (students.count(name)) {
                cout << name << " already exists.\n";
            } else {
                students[name] = Student(name, math, programming);
                cout << name << " inserted.\n";
            }
        }
        else if (command == "DEL") {
            string name;
            cin >> name;
            cout << name << (students.erase(name) ? " deleted.\n" : " not found.\n");
        }
        else if (command == "SHOW") {
            for (const auto& entry : students)
                cout << entry.first << "(GPA:" << entry.second.gpa() << ") ";
            cout << '\n';
        }
    }
}
