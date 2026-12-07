#include <iostream>

template <class T>
class Item {
public:
    Item(const std::string& name, T price) : name(name), price(price) {}
    virtual T cost() const = 0;
    virtual void print() const { std::cout << name << ": " << cost(); }
    virtual ~Item() = default;

protected:
    std::string name;
    T price;
};

template <class T>
class Book : public Item<T> {
public:
    Book(const std::string& name, T price) : Item<T>(name, price) {}
    T cost() const override { return this->price; }
};

template <class T>
class SaleBook : public Book<T> {
public:
    SaleBook(const std::string& name, T price, int rate) : Book<T>(name, price), discount_rate(rate) {}
    T cost() const override { return this->price * (100 - discount_rate) / 100; }
    void print() const override { Book<T>::print(); std::cout << " (SALE)"; }

private:
    int discount_rate;
};

template <class T>
class Cart {
public:
    void add(Item<T>* item) { items.push_back(item); }
    void printAll() const {
        for (const Item<T>* p : items) {
            p->print();
            std::cout << std::endl;
        }
    };
    T total() const {
        T sum{};
        for (const Item<T>* p : items) sum += p->cost();
        return sum;
    };

private:
    std::vector<Item<T>*> items;
};

int main() {
    Book<int> a("C++", 30000);
    SaleBook<int> b("STL", 20000, 10);
    Cart<int> cart;
    cart.add(&a);
    cart.add(&b);
    cart.printAll();
    std::cout << cart.total() << std::endl;
}
