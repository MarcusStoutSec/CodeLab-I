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

    while (true) { //repeats till valid input
        cin >> number;
        bool invalid = cin.fail(); //checks for invalid data types
        if (invalid) {
            cin.clear();
        }
        getline(cin, rest);
        if (cin.fail()) {
            return -1;
        }
        if (invalid == false && rest == "" && number >= minimum && number <= maximum) { //all conditions must be true
            return number;
        }
        cout << "Enter a whole number from " << minimum << " to " << maximum << ": ";
    }
}


void printPrice(int pence) {  //Function for prices, stores it in Pence then displays in pounds
    cout << "GBP " << pence / 100 << ".";

    if (pence % 100 < 10) {  //Adds leading 0 for better formating for whole pound numbers (£1.00, £2.00 etc)
        cout << "0";
    }

    cout << pence % 100;
}

int calculateDiscount(int subtotal) {  //Discount Calculation so if User spends more than £5 they get a discount
    if (subtotal >= 500) {
        return subtotal / 10;
    }
    return 0;  //Recieves normal amount and returns the discounted amount
}

void printItem(Product product, int quantity) {  //Function to display a purchased product
    cout << quantity << " x " << product.name << " - ";
    printPrice(product.price * quantity);
    cout << endl;
}

void printTotals(int subtotal, int discount) {
    cout << "Subtotal: "; //Cost before Discounts
    printPrice(subtotal);
    cout << "\nDiscount: ";
    printPrice(discount);
    cout << "\nTotal:    ";
    printPrice(subtotal - discount);
    cout << endl;
}