//==========================================================
//
// Author: Ash Vankayala
// Date: 11/08/2025
// Title: Business Header File
//
// Description:
// Header file for the abstract Business class. 
// Declares the base class that defines the common structure 
// for all business types, including the businessType field, 
// constructors, and pure virtual functions for setInfo() 
// and printInfo().
//
//==========================================================

#ifndef BUSINESS_H 
#define BUSINESS_H

#include <string>
using namespace std;

class Business { // Abstract base class
protected:
    string businessType; // e.g., "Card Store", "Book Store", etc.

public:
    Business(); // default constructor
    Business(string type); // parameterized constructor

    void setBusinessType(string type); // setter
    string getBusinessType() const; // getter

    virtual void setInfo() = 0;   // pure virtual
    virtual void printInfo() const = 0; // pure virtual
};

#endif