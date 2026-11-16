#include <iostream>
#include <string>
#include "Person.h"

using namespace std;

class Company {
private:
    string name;
    int membershipCustomers;
    static bool operating;

public:
    explicit Company(string companyName)
        : name(companyName), membershipCustomers(0) {}

    string get_name() const {
        return name;
    }

    void show_customer_count() const {
        cout << membershipCustomers;
    }

    static bool is_operating() {
        return operating;
    }

    static void turn_on() {
        operating = true;
    }

    static void turn_off() {
        operating = false;
    }

    void process_person(const Person& person) {
        if (person.is_adult()) {
            ++membershipCustomers;
            cout << "Signed up." << endl;
        } else {
            cout << person.get_name()
                << " is not an adult. Cannot sign up." << endl;
        }

        cout << "Number of VIP membership: ";
        show_customer_count();
        cout << endl;
    }
};

bool Company::operating = true;

int main() {
    Company company("Company");
    cout << "Input your name and age." << endl;

    while (Company::is_operating()) {
        string name;
        int age;
        if (!(cin >> name >> age)) {
            if (!cin.eof()) {
                cerr << "Invalid name or age input." << endl;
                return 1;
            }
            break;
        }

        Person person(name, age);
        company.process_person(person);

        cout << endl << "Is it still operating time?" << endl;
        char answer;
        if (!(cin >> answer)) {
            if (!cin.eof()) {
                cerr << "Invalid operating-time input." << endl;
                return 1;
            }
            break;
        }

        if (answer == 'N' || answer == 'n') {
            Company::turn_off();
        } else {
            cout << endl << "Enter your name and age." << endl;
        }
    }

    if (!Company::is_operating()) {
        cout << endl << "Operating hours are over." << endl;
    }

    return 0;
}