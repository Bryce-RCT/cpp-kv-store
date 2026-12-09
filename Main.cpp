#include "kv_Store.h"
#include <iostream>
#include <string>


//Displays value from key input 
void printValue(const kv_Store& kv, const std::string& key) {
    if (auto val = kv.get(key); val.has_value()) {
        std::cout << *val << "\n";
    }
    else {
        std::cout << "Key not found!\n";
    }
}

// double checks if user wants to delete said key value pair
bool confirmAndDelete(kv_Store& kv, const std::string& key) {
    auto current = kv.get(key);
    if (!current.has_value()) {
        std::cout << "Key not found: " << key << "\n";
        return false;
    }

    std::cin.ignore();
    std::cout << "Delete key '" << key << "' (current value: '" << *current << "')? [y/N]: ";
    std::string answer;
    if (!std::getline(std::cin, answer)) {
        return false;
    }

    if (answer == "y" || answer == "Y") {
  
        return kv.del(key);
    }

    std::cout << "Delete cancelled.\n";
    return false;
}




int main() {
    kv_Store kv;
    std::string inKey;
    std::string inVal;
    std::string line;
    int choice = 0;
    bool running = true;

    while (running) {

        while (true) {
            std::cout << std::string(80, '=') << '\n' << "Welcome To Storage\n" << std::string(80, '=') << '\n';
            break;
        }

        while (true) {


            std::cout << "1. Create new value\n";
            std::cout << "2. Search  value\n";
            std::cout << "3. Delete a value\n";
            std::cin.ignore();
            if (!std::getline(std::cin, line)) {
                running = false;
                break;
            }

            if (line == "1" || line == "2" || line == "3") {
                choice = std::stoi(line);
                break; // Exits ONLY the inner input-validation loop
            }

            std::cout << "Please enter a valid input.\n";
        }

        if (!running) {
            break;
        }
            switch (choice) {

            case 1:
                std::cout << "Enter new Key: ";
                std::cin >> inKey;
                std::cout << "Enter new Value: ";
                std::cin >> inVal;
                kv.set(inKey, inVal);
                std::cout << "Value Successfully stored!\n";
                break;

            case 2:

                std::cout << "Enter Key(Case Sensitive): ";
                std::cin >> inKey;
                printValue(kv, inKey);
                break;

            case 3:
                std::cout << "Enter the key you would like to delete(Case Sensitive): ";
                std::cin >> inKey;
                confirmAndDelete(kv, inKey);
                break;

            default:
                std::cout << "Invalid input please try again!\n";
                break;
            }




        }
        return 0;
    }
