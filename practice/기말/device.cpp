#include <iostream>

class Device {
public:
    Device(const std::string& name) : name(name) { std::cout << "Device on" << std::endl; }
    virtual void info() const { std::cout << "name: " << name << std::endl; }
    virtual ~Device() { std::cout << "Device off" << std::endl; }

protected:
    std::string name;
};

class Phone : public Device {
public:
    Phone(const std::string& name, const std::string& num) : Device(name), num(num) { std::cout << "Phone on" << std::endl; }
    void info() const override { Device::info(); std::cout << "number: " << num << std::endl; }
    ~Phone() { std::cout << "Phone off" << std::endl; }

private:
    std::string num;
};

class SmartPhone : public Phone {
public:
    SmartPhone(const std::string& name, const std::string& num, const std::string& os)
    : Phone(name, num), os(os) { std::cout << "SmartPhone on" << std::endl; }
    void info() const override { Phone::info(); std::cout << "os: " << os << std::endl; }
    ~SmartPhone() { std::cout << "SmartPhone off" << std::endl; }

private:
    std::string os;
};

int main() {
    SmartPhone s("mine", "010", "linux");
    s.info();
    s.Device::info();
}