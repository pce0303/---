#include <iostream>

int main() {
    int time;
    std::cout << "input time: ";
    std::cin >> time;


    std::cout << "it's " << time / 3600 << "h " << (time % 3600) / 60 << "m " << time % 60 << "s." << std::endl;
    return 0;
}