#include <iostream>
using namespace std;

int main() {
    // Declare variables to store user input
    string name;
    string hometown;
    int age;

    // Prompt for and read user's full name (only reads first word due to cin)
    cout << "Enter your full name: ";
    cin >> name;

    // Prompt for and read user's hometown
    cout << "Enter your hometown: ";
    cin >> hometown;

   // Prompt for and validate age input
    cout << "Enter your age: ";
    while (!(cin >> age)) {
        cout << "Invalid! Please enter a number for age: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    cin.ignore();

    // Output user information as a mini-biography
    cout << "---- Biography ----" << endl
        << "Name: " << name << endl
        << "Hometown: "<< hometown << endl
        << "Age: "<< age << endl;

    return 0;

}
