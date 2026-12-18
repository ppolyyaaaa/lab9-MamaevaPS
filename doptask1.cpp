#include <iostream>
#include <map>
#include <string>

std::map<std::string, int> inventory;

void addItem(const std::string& name, int quantity) {
    inventory[name] += quantity;
}

void removeItem(const std::string& name) {
    inventory.erase(name);
}

void updateQuantity(const std::string& name, int quantity) {
    if (inventory.count(name)) {
        inventory[name] = quantity;
    }
}

int main() {
    addItem("apple", 10);
    addItem("banana", 5);
    addItem("apple", 3);
    updateQuantity("banana", 8);
    removeItem("apple");

    std::cout << "Inventory:\n";
    for (const auto& pair : inventory) {
        std::cout << pair.first << ": " << pair.second << "\n";
    }
    return 0;
}