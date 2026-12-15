#include <iostream>
using namespace std;

struct Person {
    string name = "Joe Bloggs";
    int age{ 0 };
};

int main() {
    Person person1{};
    Person person2{ "Jake Hobbs", 36};

    cout << "Person 1: " << person1.name << ", " << person1.age << endl;

    cout << "Person 2: " << person2.name << ", " << person2.age << endl;

    return 0;
}