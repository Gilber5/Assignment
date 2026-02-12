#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()

using namespace std;

int main() {
    srand(time(0));

    // Generate a secret number between 1 and 100
    const int secretTarget = rand() % 100 + 1;

    int guess;
    int attempts = 0;

    cout << "Welcome to the Number Guessing Game!" << endl;
    cout << "I have chosen a number between 1 and 100." << endl;

    // Loop until the correct guess is made
    while (guess != secretTarget) {
        cout << "Enter your guess: ";
        cin >> guess;

        attempts++;

        if (guess > secretTarget) {
            cout << "Too High!" << endl;
        }
        else if (guess < secretTarget) {
            cout << "Too Low!" << endl;
        }
        else {
            cout << "Correct!" << endl;
        }
    }

    // Game over message
    cout << "You won in " << attempts << " attempts." << endl;

    return 0;
}
