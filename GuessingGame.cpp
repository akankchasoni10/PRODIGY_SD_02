#include <iostream>
#include <cstdlib>  // For rand() and srand()
#include <ctime>    // For time()

using namespace std;

int main() {
    // Seed the random number generator with the current time
    srand(static_cast<unsigned int>(time(0)));

    // Generate a random number between 1 and 100
    int randomNumber = rand() % 100 + 1;

    int guess;
    int attempts = 0;

    cout << "==============================\n";
    cout << "     Welcome to Guessing Game \n";
    cout << "==============================\n";
    cout << "I have chosen a number between 1 and 100.\n";
    cout << "Can you guess it? Let's start!\n\n";

    // Main game loop
    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess < randomNumber) {
            cout << "Too low! Try again.\n";
        } 
        else if (guess > randomNumber) {
            cout << "Too high! Try again.\n";
        } 
        else {
            cout << "\n🎉 Congratulations! You guessed the number in " 
                 << attempts << " attempts.\n";
        }

    } while (guess != randomNumber);

    cout << "Thanks for playing!\n";
    return 0;
}
