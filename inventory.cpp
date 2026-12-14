#include <iostream>
#include <map>
#include <string>

using namespace std;

void addProduct(map<string, int>& inventory) {
    string name;
    int quantity;

    cout << "Product name: ";
    getline(cin, name);

    cout << "Quantity: ";
    cin >> quantity;
    cin.ignore();

    if (quantity <= 0) {
        cout << "Quantity must be positive\n";
        return;
    }

    inventory[name] += quantity;
    cout << "Product added\n";
}

void removeProduct(map<string, int>& inventory) {
    string name;

    cout << "Product name: ";
    getline(cin, name);

    if (inventory.erase(name)) {
        cout << "Product removed\n";
    } else {
        cout << "Product not found\n";
    }
}

void updateQuantity(map<string, int>& inventory) {
    string name;
    int quantity;

    cout << "Product name: ";
    getline(cin, name);

    auto it = inventory.find(name);

    if (it == inventory.end()) {
        cout << "Product not found\n";
        return;
    }

    cout << "New quantity: ";
    cin >> quantity;
    cin.ignore();

    if (quantity < 0) {
        cout << "Quantity cannot be negative\n";
        return;
    }

    it->second = quantity;
    cout << "Quantity updated\n";
}

void showInventory(const map<string, int>& inventory) {
    if (inventory.empty()) {
        cout << "Inventory is empty\n";
        return;
    }

    for (const auto& product : inventory) {
        cout << product.first << " - " << product.second << endl;
    }
}

int main() {
    map<string, int> inventory;
    int choice;

    do {
        cout << "\n===== INVENTORY =====\n";
        cout << "1. Add product\n";
        cout << "2. Remove product\n";
        cout << "3. Update quantity\n";
        cout << "4. Show inventory\n";
        cout << "0. Exit\n";
        cout << "Choose: ";

        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                addProduct(inventory);
                break;
            case 2:
                removeProduct(inventory);
                break;
            case 3:
                updateQuantity(inventory);
                break;
            case 4:
                showInventory(inventory);
                break;
            case 0:
                cout << "Program finished\n";
                break;
            default:
                cout << "Invalid choice\n";
        }
    } while (choice != 0);

    return 0;
}