#include <iostream>
#include <string>

using namespace std;

int main() {

    string names[] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"};  // Initialize an array of names
    string searchName;  // Variable to store the name entered by the user
    bool found = false; // To indicate whether the name was found or not


    cout << "Enter name to search: ";
    cin >> searchName; // Take input from user


    for (int i = 0; i < 6; i++) { // Loop through each element of the array (0 to 5)
        if (names[i] == searchName) {  // Compare current name with searchName
            found = true;  // If match found, set to print true
            break; // Exit the loop early since the name is found
        }
    }

    if (found) {
        cout << searchName << " found in the list!" << endl; // Message if name is found
    } else {
        cout << searchName << " not found in the list." << endl; // Message if not found
    }

    return 0;
}
