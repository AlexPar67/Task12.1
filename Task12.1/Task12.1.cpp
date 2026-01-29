#include <iostream>
#include <string>

int main()
{
    std::string surnames[10];
    for (int i = 0; i < 10; i++) {
        std::cin >> surnames[i];
    }
    for (int i = 0; i < 3; i++) {
        int apartment;
        std::cout << "Input apartment number: ";
        std::cin >> apartment;

        if (apartment < 1 || apartment > 10) {
            std::cout << "Error: Incorrect apartment number!" << std::endl;
        }
        else {
            std::cout << surnames[apartment - 1] << std::endl;
        }
    }
}

