// Hacktoberfest 2025 - Number Guessing Game 🎯
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "🎉 Welcome to Hacktoberfest 2025! 🎉\n";
    cout << "Let's play a Number Guessing Game!\n\n";

    srand(time(0));  // Seed random number
    int number = rand() % 100 + 1; // Random number between 1–100
    int guess, tries = 0;

    cout << "Guess the number (1–100): ";

    do {
        cin >> guess;
        tries++;
        if (guess > number)
            cout << "Too high! Try again: ";
        else if (guess < number)
            cout << "Too low! Try again: ";
        else
            cout << "🎊 Correct! You guessed it in " << tries << " tries!\n";
    } while (guess != number);

    cout << "Thanks for participating in Hacktoberfest 2025! 💻\n";
    return 0;
}
