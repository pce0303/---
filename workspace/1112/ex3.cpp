#include <iostream>

using namespace std;

class Animal {
public:
    Animal() {}
    virtual ~Animal() {}  
};

class Dog : public Animal {
public:
    Dog() {}
    ~Dog() {}
};

class Cat : public Animal {
public:
    Cat() {}
    ~Cat() {}
};

Dog* downcast(Animal* base) {
    Dog* child = dynamic_cast<Dog*>(base);
    if (child != nullptr) {
        cout << "Downcast success: " << child << endl;
    } else {
        cout << "Downcast failed" << endl;
    }
    return child;
}

int main() {
    Animal* a1 = new Dog(); 
    Animal* a2 = new Cat();

    cout << "Parent pointer address: " << a1 << endl;
    downcast(a1);  
    downcast(a2);

    delete a1;
    delete a2;

    return 0;
}
