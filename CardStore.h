//==========================================================
//
// Author: Ash Vankayala
// Date: 11/08/2025
// Title: CardStore Header File
//
// Description:
// Header file for the CardStore class, which inherits from 
// the abstract Business class. Declares additional fields 
// specific to card stores, such as storeName, ownerName, 
// numEmployees, and yearlyRevenue, along with their 
// constructors, getters, setters, and overridden methods.
//
//==========================================================

#ifndef CARDSTORE_H
#define CARDSTORE_H

#include "Business.h"
#include <string>
using namespace std;

class CardStore : public Business { // Derived class
private:
    // Additional fields specific to CardStore
    string storeName;
    string ownerName;
    int numEmployees;
    double yearlyRevenue;

public:
    // Constructors
    CardStore();
    CardStore(string store, string owner);
    CardStore(string store, string owner, int employees, double revenue);

    // Getters
    string getStoreName() const;
    string getOwnerName() const;
    int getNumEmployees() const;
    double getYearlyRevenue() const;

    // Setters
    void setStoreName(string store);
    void setOwnerName(string owner);
    void setNumEmployees(int employees);
    void setYearlyRevenue(double revenue);

    // Abstract overrides
    void setInfo() override;
    void printInfo() const override;
};

#endif