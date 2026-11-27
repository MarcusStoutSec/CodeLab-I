#include <iostream> 
#include <string>
using namespace std;



int main() { //Initialises main functions
   int userSpeed; //Initialises userSpeed Variable

    cout << "Enter your download speed"; //Asks for users download speed
    cin >> userSpeed; //Stores input in variable

     if (userSpeed < 5) { //Is the speed less than 5?
        cout << "Your download speed is Very Slow" << endl;
    } else if (5 < userSpeed && userSpeed < 25) { //Is the speed more than 5 but less than 25
        cout << "Your download speed is Basic " << endl;
    } else if (25 < userSpeed && userSpeed < 50) { //Is the speed more than 25 but less than 50
        cout << "Your download speed is Standard" << endl;
    } else if (50 < userSpeed && userSpeed < 100) { //Is the speed more than 50 but less than 100
        cout << "Your download speed is Fast" << endl;
    } else if (100 < userSpeed && userSpeed < 500) { //Is the speed more than 100 but less than 500
        cout << "Your download speed is Superfast" << endl;
    } else if (500 < userSpeed && userSpeed < 1000) { //Is the speed more than 500 but less than 1000
        cout << "Your download speed is Ultrafast" << endl;
    } else if (1000 < userSpeed) { //Is the speed more than 1000
        cout << "Your download speed is Gigabit+" << endl;
    } 

    return 0;
}
