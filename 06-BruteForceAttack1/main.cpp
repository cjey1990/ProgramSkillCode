#include <iostream>
using namespace std;


int main() {
    const int correctPassword = 12345; // Define a constant password that the user must enter
    int attemptsLeft = 5;    // Number of login attempts allowed
    int userInput;  // Variable to store the password input from the user


    cout << "---- Secure System Access ----" << endl;  // Display system title

     // Loop runs while the user still has remaining attempts
    while (attemptsLeft > 0) {
        // Prompt user for password and show remaining attempts
        cout << endl << " Enter password (" << attemptsLeft << " attempts left): ";
        cin >> userInput;

        if (userInput == correctPassword) { // Check if entered password matches the correct one
            cout << " Welcome to the Secure Area!" << endl;  // Successful login message
            return 0;
        } else {
            cout << " Incorrect password." << endl; // Notify the user that password is incorrect
            attemptsLeft--; // Decrease remaining attempts
        }
    }

    // If loop exits, it means all attempts were used up without success
    cout << endl << " Maximum attempts reached! Authorities have been alerted!" << endl;
    return 0;
}
