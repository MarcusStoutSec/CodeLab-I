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