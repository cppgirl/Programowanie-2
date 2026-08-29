#include <iostream>
#include <string>
#include <new>

std::string AddItem() {
    std::string item = "";
    std::cout << sizeof(item) << std::endl;

    return item;
}

int main() {
    // std::string set = AddItem();

    return 0;
}
