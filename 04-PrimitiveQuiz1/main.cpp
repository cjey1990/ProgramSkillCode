#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

// Converts a string to lowercase for case-insensitive comparison
string toLower(string str) {
    transform(str.begin(), str.end(), str.begin(), ::tolower);
    return str;
}

int main() {
      // Array of quiz questions
    string questions[] = {
        "What is the capital of France? ",
        "What is the capital of the UK? ",
        "What is the capital of Germany? ",
        "What is the capital of Spain? ",
        "What is the capital of Italy? "
    };

    string answers[] = {"paris", "london", "berlin", "madrid", "rome"};
    int score = 0;

    cout << "---- Primitive Quiz ----" << endl;

    // Loop through each question
    for (int i = 0; i < 5; i++) {
        string userAnswer;

        cout << "\nQuestion " << (i + 1) << ": " << questions[i];
        getline(cin, userAnswer);

        // Check answer (case-insensitive)
        if (toLower(userAnswer) == answers[i]) {
            cout << " Correct!" << endl;
            score++;
        } else {
            cout << " Incorrect. The correct answer is " << answers[i] << "." << endl;
        }
    }

  // Display final score
    cout << endl << "Quiz Complete! Your score: " << score << "/5" << endl;

    return 0;
}
