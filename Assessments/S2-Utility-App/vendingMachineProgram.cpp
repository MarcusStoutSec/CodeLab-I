#include <iostream>
#include <string>
using namespace std;

// Innitialised Structure for each product

struct Product {
    string name;
    int price;
    int stock;
};


int getNumber(int minimum, int maximum) { //Input Validation
    int number = 0;                       // Read a whole number within the allowed range. -1 means input ended.
    string rest;

    while (true) {
        cin >> number;
        bool invalid = cin.fail();
        if (invalid) {
            cin.clear();
        }
        getline(cin, rest);
        if (cin.fail()) {
            return -1;
        }
        if (invalid == false && rest == "" && number >= minimum && number <= maximum) {
            return number;
        }
        cout << "Enter a whole number from " << minimum << " to " << maximum << ": ";
    }
}