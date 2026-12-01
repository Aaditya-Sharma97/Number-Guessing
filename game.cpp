#include <iostream>

#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));
    int secretCode = rand() % 100 + 1;
    int playerGuess = 0;
    int attempts = 0;

    cout << "=================================" << endl;
    cout << "   WELCOME TO THE GUESSING GAME   " << endl;
    cout << "=================================" << endl;
    cout << "I have chosen a number between 1 and 100." << endl;
    cout << "Can you guess what it is?" << endl << endl;
    do {
        cout << "Enter your guess: ";
        cin >> playerGuess;
        attempts++;

        if (playerGuess > secretCode) {
            cout << "Too high! Try again." << endl << endl;
        } else if (playerGuess < secretCode) {
            cout << "Too low! Try again." << endl << endl;
        } else {
            cout << endl << "🎉 CONGRATULATIONS! You found it! 🎉" << endl;
            cout << "It took you " << attempts << " attempts." << endl;
        }
        
    } while (playerGuess != secretCode);

    return 0;
}

