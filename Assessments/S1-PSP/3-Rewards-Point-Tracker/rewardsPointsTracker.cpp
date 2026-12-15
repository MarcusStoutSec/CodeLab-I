#include <iostream>
using namespace std;

void viewMenu() { //Initialised function to display the menu
    cout << "1: Earn Points\n2: Redeem Points\n3: View Points Balance\n4: Exit\n"; //displays the four menu options
}
int earnPoints(int balance) { //Initialised function to add points to balance
    int points; //Variable for storing points being earned
    cout << "Points to earn: ";
    cin >> points;
    cout << "Points earned\n";
    return balance + points; //returns current points + points earned
}
int redeemPoints(int balance) { //Initialised function to redeem points
    int points;
    cout << "Enter points: ";
    cin >> points;

    if (points > balance) { //checks to see if user has enough points to redeem
        cout << "Not enough points\n";
        return balance;
    }

    cout << "Points redeemed\n";
    return balance - points; //returns updated balance after redeeming points
}
void displayPoints(int balance) { //displays current points to user
    cout << "Points balance: " << balance << endl;
}
int main() {
    int balance = 100, choice = 0; //sets points to 100  and choice to 0, ready for while loop

    while (choice != 4) { //Repeats menu while users choice isnt 4, allows repeated actions
        viewMenu(); //calls viewMenu function to display menu options
        cin >> choice;

        if (choice == 1) 
            balance = earnPoints(balance); //calls earnPoints function

        if (choice == 2)
            balance = redeemPoints(balance); //calls redeempoints function

        if (choice == 3)
            displayPoints(balance); //calls display points function
    }

    return 0;
}