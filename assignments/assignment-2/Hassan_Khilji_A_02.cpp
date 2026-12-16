// Name: Hassan Khilji
//
// Roll No: 590617
//
// Course: CS-114 Fundamentals of Programming
//
// Assignment 02: Inventory Management
//
// Date: [16 December, 2026]

#include <iostream>
#include <iomanip>

using namespace std;

void displayAllWarehouses(int inventory[][5], string warehouses[], string products[], double prices[], int productCount, int warehouseCount);

void addProduct(string products[], double prices[], int &productCount, int maxProducts);

void removeProduct(int inventory[][5], string products[], int &productCount, int warehouseCount);

void updateInventory(int inventory[][5], string products[], double prices[], int maxProducts, int warehouseCount);

int showMainMenu(int &c);

void choiceCheck(int &choice, int min, int max);

void integerCheck(int &num);

void doubleCheck(double &num);

int main() {
    const int maxProducts = 5;
    const int totalWH = 3;
    int inventory[totalWH][maxProducts] = {0};
    string products[maxProducts];
    string warehouses[maxProducts] = {"Multan", "Lahore", "Karachi"};
    double prices[maxProducts];
    int productCount = 0;

    int choice;
    while (true) {
        showMainMenu(choice);

    
        switch (choice) {
            case 0:
                cout << "PROGRAM EXITED SUCCESSFULLY!" << endl;
                return 0;
            case 1:
                addProduct(products, prices, productCount, maxProducts);
                break;
            case 2:
                removeProduct(inventory, products, productCount, totalWH);
                break;
            case 3:
                displayAllWarehouses(inventory, warehouses, products, prices, productCount, totalWH);
                break;
            case 4:
                updateInventory(inventory, products, prices, productCount, totalWH);
                break;
        }
    }


    return 0;
}

void choiceCheck(int &choice, int min, int max) {
    while (!(cin >> choice) || choice > max || choice < min) {
        cout << "Please enter a valid number: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }
}

void integerCheck(int &num) {
    while (!(cin >> num)) {
        cout << "Please enter a valid number: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }
}

void doubleCheck(double &num) {
    while (!(cin >> num)) {
        cout << "Please enter a valid number: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }
}

void displayAllWarehouses(int inventory[][5], string warehouses[], string products[], double prices[], int productCount, int warehouseCount) {
    int totalValue = 0;
    int Total = 0;
    int indTotal = 0;
    cout << "=== COMPLETE INVENTORY ===\n";
    cout << setw(20) << left << "Products";
    for (int i = 0; i < warehouseCount; i++) {
        cout << setw(20) << left << warehouses[i];
    }
    cout << setw(20) << left << "Total";
    cout << setw(20) << left << "Price";
    cout << "Value\n";
    for (int i = 0; i < productCount; i++) {
        indTotal = 0;
        for (int j = 0; j < warehouseCount + 4; j++) {
            if (j == 0) {
                cout << setw(20) << left << products[i];
            } else if (j < warehouseCount + 1) {
                cout << setw(20) << left << inventory[j - 1][i];
                indTotal += inventory[j - 1][i];
            }
            if (j == warehouseCount + 1) {
                cout << setw(20) << left << indTotal;
                Total += indTotal;
            }
            if (j == warehouseCount + 2) {
                cout << setw(20) << left << prices[i];
            }
            if (j == warehouseCount + 3) {
                cout << setw(20) << left << indTotal * prices[i];
                totalValue += indTotal * prices[i];
            }
        }
        cout << endl;
    }
    cout << setfill('-') << setw(140) << right << '\n' << setfill(' ');
    cout << setw(20) << left << "Total";
    for (int i = 0; i < warehouseCount; i++) {
        indTotal = 0;
        for (int j = 0; j < productCount; j++) {
            indTotal += inventory[i][j];
        }
        cout << setw(20) << left << indTotal;
    }
    cout << setw(20) << left << Total;
    cout << setw(20) << left << ' ';
    cout << setw(20) << left << totalValue << "\n\n";
}

void addProduct (string products[], double prices[], int &productCount, int maxProducts) {
    bool again = false;

    do {
    if (productCount >= maxProducts) {
        cout << "\nCan't add more products, max value (" << maxProducts << ") reached!\n";
        return;
    }

    string name;
    double price;
    cout << "Enter product name to add: ";
    cin.ignore(10000, '\n');
    getline(cin, name);

    cout << "Enter price for " << name << ": ";
    doubleCheck(price);
    cout << "\n\n";
    products[productCount] = name;
    prices[productCount] = price;
    productCount++;


    int choice;
    cout << "Product added Successfully. You can change stock from main menu.\nDo you want to add another?\n1. Yes\n2. No\n";
        choiceCheck(choice, 1, 2);
        if (choice == 1) {
            again = true;
        } else {
            again = false;
        }
    cout << "\n\n";
    } while (again);
}

void removeProduct(int inventory[][5], string products[], int &productCount, int warehouseCount) {
    if (productCount <= 0) {
        cout << "\nNo products available to remove\n";
        return;
    }
    bool again = true;
    do {
        cout << "Which Product do you want to remove?\n";
        int product;
        for (int i = 0; i < productCount; i++) {
            cout << i + 1 << ". " << products[i] << '\n';
        }
        cout << "0. Exit to Main Menu\n";
        choiceCheck(product, 0, productCount);
        if (product == 0) return;
        product--;

        for (int i = product; i < productCount - 1; i++) {
            products[i] = products[i + 1];
        }
        productCount--;
        for (int i = 0; i < warehouseCount; i++){
            for (int j = product; j < productCount - 1; j++){
                inventory[i][j] = inventory[i][j + 1];
            }
        }
        int choice;
        cout << "Product removed Successfully, do you want to remove another?\n1. Yes\n2. No\n";
        choiceCheck(choice, 1, 2);
        if (choice == 1) {
            again = true;
        } else {
            again = false;
        }
        cout << "\n\n";
    } while (again);

}

void updateInventory(int inventory[][5], string products[], double prices[], int productCount, int warehouseCount) {
    bool again = false;
    do {
        int warehouse;
        cout << "Which warehouse do you want to update?\n\n1. Multan\n2. Lahore\n3. Karachi\n0. Exit to Main Menu\n\n";
        choiceCheck(warehouse, 0, 3);
        if (warehouse == 0) return;

        warehouse--;

        cout << "Which Product do you want to update?\n";
        int product;
        for (int i = 0; i < productCount; i++) {
            cout << i + 1 << ". " << products[i] << '\n';
        }
        cout << "0. Exit to Main Menu\n";
        choiceCheck(product, 0, productCount);
        if (product == 0) return;

        product--;

        cout << "Current price: " << prices[product];
        cout << ", do you want to change?\n1. Yes\n2. No\n";
        int choice;
        choiceCheck(choice, 1, 2);
        if (choice == 1) {
            double price;
            cout << "Enter new price: ";
            doubleCheck(price);
            prices[product] = price;
        }
        cout << "Current Stock: " << inventory[warehouse][product];
        cout << ", do you want to change?\n1. Yes\n2. No\n";
        choiceCheck(choice, 1, 2);
        if (choice == 1) {
            int stock;
            cout << "Enter new Stock: ";
            integerCheck(stock);
            inventory[warehouse][product] = stock;
        }

        cout << "Product updated Successfully, do you want to update another?\n1. Yes\n2. No\n";
        choiceCheck(choice, 1, 2);
        if (choice == 1) {
            again = true;
        } else {
            again = false;
        }
    } while (again);
}

int showMainMenu(int &c) {

    cout << "\n=== INVENTORY MANAGEMENT SYSTEM ===\n\n1. Add Inventory\n\n2. Remove Product\n\n3. Display All Warehouse Products\n\n4. Update Inventory\n\n0. Exit\n\n";

    while(!(cin >> c) || c < 0 || c > 4) {
        cout << "Please enter a valid choice: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    return c; 
}

