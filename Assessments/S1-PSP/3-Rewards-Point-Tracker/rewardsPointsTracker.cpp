#include <iostream>
using namespace std;

void viewMenu() {
    cout << "1: Earn Points\n2: Redeem Points\n3: View Points Balance\n4: Exit\n";
}
int earnPoints(int balance) {
    int points;
    cout << "Points to earn: ";
    cin >> points;
    cout << "Points earned\n";
    return balance + points;
}
int redeemPoints(int balance) {
    int points;
    cout << "Enter points: ";
    cin >> points;

    if (points > balance) {
        cout << "Not enough points\n";
        return balance;
    }

    cout << "Points redeemed\n";
    return balance - points;
}
void displayPoints(int balance) {
    cout << "Points balance: " << balance << endl;
}
int main() {
    int balance = 100, choice = 0;

    while (choice != 4) {
        viewMenu();
        cin >> choice;

        if (choice == 1)
            balance = earnPoints(balance);

        if (choice == 2)
            balance = redeemPoints(balance);

        if (choice == 3)
            displayPoints(balance);
    }

    return 0;
}