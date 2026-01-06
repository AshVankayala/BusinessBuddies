//==========================================================
//
// Author: Ash Vankayala
// Date: 11/08/2025
// Title: CardStore Implementation File
//
// Description:
// Implementation file for the CardStore class. 
// Defines the constructors, getter and setter methods 
// (with validation for numeric values), and provides 
// full implementations for the setInfo() and printInfo() 
// functions inherited from the Business class.
//
//==========================================================

#include "CardStore.h"
#include <iostream>
#include <iomanip>
using namespace std;

CardStore::CardStore() : Business("Card Store") { // default constructor
    storeName = "Unnamed";
    ownerName = "Unknown";
    numEmployees = 0;
    yearlyRevenue = 0.0;
}

CardStore::CardStore(string store, string owner) : Business("Card Store") { // parameterized constructor
    storeName = store;
    ownerName = owner;
    numEmployees = 0;
    yearlyRevenue = 0.0;
}

CardStore::CardStore(string store, string owner, int employees, double revenue) : Business("Card Store") { // full parameterized constructor
    storeName = store;
    ownerName = owner;
    setNumEmployees(employees);
    setYearlyRevenue(revenue);
}

// Getters
string CardStore::getStoreName() const { 
    return storeName; 
}

string CardStore::getOwnerName() const { 
    return ownerName; 
}

int CardStore::getNumEmployees() const { 
    return numEmployees; 
}

double CardStore::getYearlyRevenue() const { 
    return yearlyRevenue; 
}

// Setters
void CardStore::setStoreName(string store) { 
    storeName = store; 
}

void CardStore::setOwnerName(string owner) { 
    ownerName = owner; 
}

void CardStore::setNumEmployees(int employees) { // with validation
    if (employees >= 0) { 
        numEmployees = employees; 
    }

    else { 
        cout << "Error: Number of employees cannot be negative.\n";
    }
}

void CardStore::setYearlyRevenue(double revenue) { // with validation
    if (revenue >= 0.0) {
        yearlyRevenue = revenue;
    }

    else {
        cout << "Error: Revenue cannot be negative.\n";
    }
}

// Implement abstract functions
void CardStore::setInfo() { // gather info from user
    cout << "\n--- Update Card Store Info ---\n";
    cout << "Enter store name: ";
    getline(cin, storeName);
    cout << "Enter owner name: ";
    getline(cin, ownerName);

    cout << "Enter number of employees: ";
    int emp;
    cin >> emp;
    setNumEmployees(emp);

    cout << "Enter yearly revenue: ";
    double rev;
    cin >> rev;
    setYearlyRevenue(rev);

    cin.ignore(); // clear leftover newline
}

void CardStore::printInfo() const {
    cout << left
         << setw(15) << businessType
         << setw(20) << storeName
         << setw(20) << ownerName
         << setw(12) << numEmployees
         << "$" << fixed << setprecision(2) << yearlyRevenue
         << endl;
}