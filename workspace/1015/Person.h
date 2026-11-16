#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>

class Person {
private:
    std::string name;
    int age;
    bool adult;

public:
    Person(std::string n, int a, bool ad);
    Person(std::string n, int a);
    std::string get_name() const;
    bool is_adult() const;
    void print_values() const;
};

inline Person::Person(std::string n, int a, bool ad)
    : name(n), age(a), adult(ad) {}

inline Person::Person(std::string n, int a) : name(n), age(a) {
    adult = (a > 19) ? true : false;
}

inline std::string Person::get_name() const {
    return name;
}

inline bool Person::is_adult() const {
    return adult;
}

inline void Person::print_values() const {
    std::cout << "Name: " << name << std::endl;
    std::cout << "Age: " << age << std::endl;

    if (adult) std::cout << "Adult status: is an adult" << std::endl;
    else std::cout << "Adult status: is not an adult" << std::endl;
}

#endif
