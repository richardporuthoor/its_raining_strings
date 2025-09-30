#include <algorithm>
#include <iostream>
#include <vector>

void its_raining_strings() {
    bool quit = false;
    std::cout << "Welcome to the Business Sorter!" << std::endl;
    std::vector<std::string> businesses;
    while (!quit) {
        std::string name;
        std::cout << "Please enter the businesses name:";
        std::getline(std::cin, name);
        businesses.push_back(name);

        std::sort(businesses.begin(), businesses.end());

        for (int i = 0; i < businesses.size(); i++) {
            std::cout << businesses[i] << std::endl;
        }

        std::string response;
        std::cout << "Enter another business?" << std::endl;
        std::cin >> response;

        if ((response == "yes") || (response == "Yes")
            || (response == "y") || (response == "Y")   ) {
            quit = false;
            } else {
                quit = true;
            }
    }
    std::cout << "Bye" << std::endl;
}

int main() {
    its_raining_strings();
    return 0;
}