#include <iostream>
#include <string>

using namespace std;

class Product {
    string name;
    double price;
    string EAN;

    public:
    Product(const string& name, double price, string EAN) : name(name), price(price), EAN(EAN) {}

    string getName() const { return name; }
    double getPrice() const {return price; }
    string getEAN() const { return EAN; }

    void ShowProductInfo() const {
        cout << "name: " << name << "\nprice: " << price << "\nEAN: " << EAN;
    }
};

class Amazon : public Product {
    string ASIN;

    public:
    Amazon(const string& name, double price, string EAN, string ASIN) : Product(name, price, EAN), ASIN(ASIN) {}

    void ShowProductInfo() const {
        Product::ShowProductInfo();
        cout << "\nASIN: " << ASIN;
    }
};

int main() {
    Product product("EE toothpaste", 1.99, "123abc");
    product.ShowProductInfo();
    cout << endl;
    cout << "\n";
    Amazon aProduct("EE toothpaste", 1.99, "123abc", "cs21fe");
    aProduct.ShowProductInfo();
    cout << endl;
    return 0;
}