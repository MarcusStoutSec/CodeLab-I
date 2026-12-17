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

int main() {
    const int productCount = 12; //Constant for number of products

    Product products[productCount] = { //Structure for Each itemin vending machine
        {"Water", 80, 10},
        {"Cola", 130, 10}, //Ten Cans of Cola in stock costing £1.30 each
        {"Lemonade", 130, 10},
        {"Orange Juice", 150, 10},
        {"Crisps", 90, 10},
        {"Chocolate", 110, 10},
        {"Cookies", 120, 10},
        {"Popcorn", 100, 10},
        {"Cheese Sandwich", 240, 5},
        {"Chicken Sandwich", 280, 5},
        {"Protein Bar", 170, 5},
        {"Pasta Pot", 300, 5}
    };

    int basket[productCount] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}; //Shopping Basket Array
    int choice; //Creates Variable that stores Users Choice

        do { //Do While loop to repeat the menu
        cout << "\n========================================\n";
        cout << "              CAMPUSVEND\n";
        cout << "========================================\n";

        for (int i = 0; i < productCount; i++) { //Runs Once for Each product
            switch (i) {
                case 0: cout << "\nDRINKS\n"; break; //Product Categories
                case 4: cout << "\nSNACKS\n"; break;
                case 8: cout << "\nFOOD\n"; break;
            }

            cout << i + 1 << ". " << products[i].name << " - "; //Displays the product menu number and name
            printPrice(products[i].price);
            cout << " (Available: " << products[i].stock - basket[i] << ")" << endl; //Displays remaining stock
        }

        cout << "\nSpend GBP 5 or more and save 10%!\n";
        cout << "13. View basket\n14. Checkout\n15. Cancel basket\n0. Exit\n";
        cout << "Select an option: ";
        choice = getNumber(0, 15); //Menu Input with validation

                if (choice == -1) { //Detects when input ends
            return 0;
        } else if (choice >= 1 && choice <= productCount) { //Checks what product was selected
            int index = choice - 1;
            int available = products[index].stock - basket[index]; //Checks avalibility

            if (available == 0) {
                cout << "No more of this product available.\n";
            } else {
                cout << "Quantity (0 to go back): ";
                int quantity = getNumber(0, available); //Requests quantity between zero and remaining stock

                if (quantity == -1) {
                    return 0;
                }

                if (quantity > 0) {
                    basket[index] += quantity; //Adds Selected quantity to the basket
                    cout << "Added to basket.\n";

                    if (index < 4 && basket[4] == 0 && products[4].stock > 0) { //Reccommends products to User 
                        cout << "Why not add some crisps? (Option 5)\n";
                    }
                }
            }
        } else if (choice == 13 || choice == 14) { //Combinees similar menu items
            int subtotal = 0; //Initialises subtotal variable
            cout << "\nYOUR BASKET\n";

            for (int i = 0; i < productCount; i++) { //Finding Selected Products by checking every position in array
                if (basket[i] > 0) {
                    printItem(products[i], basket[i]); //Calculates Subtotal
                    subtotal += products[i].price * basket[i];
                }
            }

            if (subtotal == 0) { //Checks for Empty Basket
                cout << "Your basket is empty.\n";
            } else {
                int discount = calculateDiscount(subtotal);
                int total = subtotal - discount;
                printTotals(subtotal, discount);            
                if (choice == 14) { //Checks if Checkout was selected
                    cout << "Enter payment in pence (0 to cancel): ";
                    int payment = getNumber(0, 100000); //Requests amoutn of money the customer wishes to pay in pence

                    while (payment > 0 && payment < total) { //Continues requesting payment while the customer has a positive amount less than re
                        cout << "Not enough money. Enter a new full amount or 0: ";
                        payment = getNumber(0, 100000);
                    }

                    if (payment == -1) {
                        return 0;
                    } else if (payment == 0) { //Cancels payment 
                        cout << "Payment cancelled. Basket kept.\n";
                    } else {
                        cout << "\n========== RECEIPT ==========\n"; //Distinguishes from main menu

                        for (int i = 0; i < productCount; i++) { //Checks each product and processes those that were purchased
                            if (basket[i] > 0) {
                                printItem(products[i], basket[i]);
                                products[i].stock -= basket[i]; //Reduces Stock by the amount purchased
                                basket[i] = 0; //clears basket 
                            }
                        }

                        printTotals(subtotal, discount);
                        cout << "Paid:     ";
                        printPrice(payment);
                        cout << "\nChange:   ";
                        printPrice(payment - total);
                        cout << "\nItems dispensed. Thank you!\n";
                    }
                }
            }
        } else if (choice == 15) { //cancels basket
            for (int i = 0; i < productCount; i++) {
                basket[i] = 0;
            }
            cout << "Basket cancelled.\n";
        }
    } while (choice != 0); //Repeats menu until user exits

    cout << "Thank you for visiting CampusVend!\n";
    return 0;
}