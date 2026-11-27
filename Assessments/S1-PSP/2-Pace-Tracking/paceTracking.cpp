#include <iostream>
using namespace std;

int main() {
    int paceTime[7];
    int minutes, seconds;
    char dot;
    int total = 0, count = 0, fastest = 0;

    for (int i = 0; i < 7; i++) {
        cout << "Enter pace for day " << i + 1 << ": ";
        cin >> minutes >> dot >> seconds;

        paceTime[i] = minutes * 60 + seconds;
        total += paceTime[i];

        if (paceTime[i] < 450)
            count++;

        if (i == 0 || paceTime[i] < fastest)
            fastest = paceTime[i];
    
    }
    int average = total / 7;

    cout << "Average: " << average / 60 << "m " << average % 60 << "s\n";
    cout << "Days under 7.30: " << count << endl;
    cout << "Fastest: " << fastest / 60 << "m " << fastest % 60 << "s\n";

    return 0;

}