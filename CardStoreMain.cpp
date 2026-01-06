//==========================================================
//
// Author: Ash Vankayala
// Date: 11/08/2025
// Title: Card Store Application File
//
// Description:
// Application file that demonstrates the use of the 
// CardStore class. Creates multiple CardStore objects, 
// displays their details, modifies one object using setInfo(), 
// and then prints the updated list of stores.
//
// This application requires 5 files:
// - Business.h
// - Business.cpp
// - CardStore.h
// - CardStore.cpp
// - CardStoreMain.cpp (this file)
//
//==========================================================

#include <iostream>
#include <iomanip>
#include "Business.h"
#include "Business.cpp"
#include "CardStore.h"
#include "CardStore.cpp"
using namespace std;

int main() {
    // Create 3 objects using different constructors
    CardStore store1;
    CardStore store2("Paper Wishes", "Ava Morgan");
    CardStore store3("Happy Greetings", "Liam Brooks", 5, 120000.50);

    // Print headers
    cout << left
     << setw(15) << "Type"
     << setw(20) << "Store Name"
     << setw(20) << "Owner Name"
     << setw(12) << "Employees"
     << "Revenue" << endl;

    cout << string(75, '-') << endl;
    
    store1.printInfo();
    store2.printInfo();
    store3.printInfo();

    // Modify one of the objects
    cout << "\nNow let's update one store's info...\n";
    store2.setInfo();

    // Print again
    cout << "\nUpdated Store List:\n";
    cout << left
     << setw(15) << "Type"
     << setw(20) << "Store Name"
     << setw(20) << "Owner Name"
     << setw(12) << "Employees"
     << "Revenue" << endl;

    cout << string(75, '-') << endl;
    
    store1.printInfo();
    store2.printInfo();
    store3.printInfo();

    return 0;
}