//Create a Structure that stores relevant data for a student
//Create at least two Variables (Objects) from this structure
// initialise the data members
// Once initialised, output the information stored in each structure to the console

#include <iostream>
#include <string>

struct Student {
    std::string name;
    int age;
    std::string major;
};

int main() {
    Student first = {"Alice", 20, "Computer Science"};
    Student second = {"Bob", 22, "Engineering"};

    std::cout << "Name: " << first.name << ", Age: " << first.age
              << ", Major: " << first.major << std::endl;
    std::cout << "Name: " << second.name << ", Age: " << second.age
             << ", Major: " << second.major << std::endl;

    return 0;
}
