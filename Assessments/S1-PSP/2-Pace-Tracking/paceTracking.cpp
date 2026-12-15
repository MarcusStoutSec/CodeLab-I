#include <iostream>
using namespace std;

int main() {
    int paceTime[7]; //Initialised array to store pace times
    int minutes, seconds; //Initialised variables to store minutes and seconds
    char dot; //stores dot for separating minutes and seconds
    int total = 0, count = 0, fastest = 0; //Initialised variables for combined pace time in seconds, stores number of days below 7 mins 30 secs and fastest time

    for (int i = 0; i < 7; i++) { //repeats code 7 times
        cout << "Enter pace for day " << i + 1 << ": ";
        cin >> minutes >> dot >> seconds; //stores pace data input

        paceTime[i] = minutes * 60 + seconds;
        total += paceTime[i]; //adds the days data to total time

        if (paceTime[i] < 450) //checks whether pace time is below 7 mins 30 secs
            count++; //adds to count if condition is true

        if (i == 0 || paceTime[i] < fastest) //checks whether its a new fastest or just the first day
            fastest = paceTime[i]; 
    
    }
    int average = total / 7; //calculates average pace

    cout << "Average: " << average / 60 << "m " << average % 60 << "s\n"; //Displays average pace
    cout << "Days under 7.30: " << count << endl; //Displays number of days under 7 mins 30 secs
    cout << "Fastest: " << fastest / 60 << "m " << fastest % 60 << "s\n"; //Displays fastest pace

    return 0;

}