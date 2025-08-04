#include <iostream>
using namespace std;

int main() {
    int month;

    cout << "Enter month in between 1 to 12: "; // Prompt user for a month number (1-12)
    cin >> month; // Take user input and store it in the 'month' variable

   // Use a switch statement to determine the number of days in the given month
    switch (month) {
         // Months with 31 days
        case 1:  // January
        case 3:  // March
        case 5:  // May
        case 7:  // July
        case 8:  // August
        case 10: // October
        case 12: // December
            cout << "Days: 31";
            break;

// Months with 30 days
        case 4:  // April
        case 6:  // June
        case 9:  // September
        case 11: // November
            cout << "Days: 30";
            break;

        case 2:  // February
            cout << "Days: 28";
            break;

        // If input is not between 1 and 12
        default:
            cout << "Invalid month!";
            break;
    }

    return 0;
}