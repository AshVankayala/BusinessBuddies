//==========================================================
//
// Author: Ash Vankayala
// Date: 11/08/2025
// Title: Business Implementation File
//
// Description:
// Implementation file for the abstract Business class. 
// Provides definitions for the constructors and the 
// getter/setter methods for the businessType field.
//
//==========================================================

#include "Business.h" // Include the corresponding header file

Business::Business() { // default constructor
    businessType = "Unknown"; // default type
}

Business::Business(string type) { // parameterized constructor
    businessType = type; // set type
}

void Business::setBusinessType(string type) { // setter
    businessType = type; // set type
}

string Business::getBusinessType() const { // getter
    return businessType; // return type
}