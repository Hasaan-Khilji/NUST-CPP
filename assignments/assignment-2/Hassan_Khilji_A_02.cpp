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
#include <fstream>

using namespace std;

void displayAllWarehouses(int inventory[][5], string warehouses[], string products[], float prices[], int productCount);

void addProduct (int inventory[][5], string products[], float prices[], int productCount, int warehouseCount);

void updateStock(string products[], int stock[], int count, string productName, int quantity);

void calculateWarehouseValue(int inventory[][50], float prices[], string warehouses[], int warehouseCount, int productCount);

int showMainMenu(int &c);

int main() {
    const int maxProducts = 5;
    const int totalWH = 3;
    int inventory[totalWH][maxProducts];
    const string products[maxProducts] = {"Laptops", "Mouses", "Keyboards", "Monitors", "Headphones"};
    const string warehouses[maxProducts] = {"Multan", "Lahore", "Karachi"};
    double prices[maxProducts];
    int stock[maxProducts];
    int productCount = 0;

    enum WH {
    Multan,
    Lahore,
    Karachi
    };

    int choice;
    showMainMenu(choice);

    switch (choice) {
        case 0:
            cout << "PROGRAM EXITED SUCCESSFULLY!" << endl;
            return 0;
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
    }


    return 0;
}

void displayAllWarehouses(int inventory[][5], string warehouses[], string products[], float prices[], int productCount) {

}

void addProduct (int inventory[][5], string products[], float prices[], int productCount, int warehouseCount) {

}

void updateStock(string products[], int stock[], int count, string productName, int quantity) {

}

void calculateWarehouseValue(int inventory[][50], float prices[], string warehouses[], int warehouseCount, int productCount) {

}

int showMainMenu(int &c) {

    cout << "\n=== INVENTORY MANAGEMENT SYSTEM ===\n\n1. Add Inventory\n\n2. Display All Warehouse Products\n\n3. Update Stock\n\n4. Calculate Total Inventory Value\n\n5. Remove Product\n\n0. Exit\n\n";

    while(!(cin >> c) || c < 0 || c > 5) {
        cout << "Please enter a valid choice: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    return c; 
}

