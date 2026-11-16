#include <iostream>

using namespace std;

class Pet
{
public:
    Pet() {};
    virtual ~Pet() {};
public:
    virtual void print() const {};      
    virtual void Action() = 0;         
};

class Dog : public Pet
{
public:
    Dog() {};
    virtual ~Dog() {};
public:
    virtual void print() const {};
    virtual void Action() override final {
        cout << "Pure Virtual, Override, Final" << endl;
    }
};

int main(void)
{
    Pet* dog = new Dog();
    dog->Action();

    delete dog;
    return 0;
}
