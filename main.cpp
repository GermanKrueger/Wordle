#include <iostream>
#include <string>

//simple Wordle game with "#" = partially correct, "*" = also correct position.
class Wordle {
public:
    int maxAttemts = 10;
    std::string answer = "haus";

    void playWordle(int attempts) {
        if (attempts == maxAttemts) {
            std::cout << "you used all your " << maxAttemts << " attempts, the word was " << answer << "\n";
            return;
        }
        //manual
        std::cout << "guess the correct word! If you guess a correct letter, it will be marked as #, " << std::endl
        << "if it's also in the right position it will be marked as *. Number of letters:" << answer.length() << std::endl
        << "Attempts remaining: " << maxAttemts - attempts << std::endl;

        std::string auxAnswer = answer;
        std::string guess;
        std::cin >> guess;
        std::string result(answer.length(), '_');

        //catch for mismatch
        if (guess.length() != answer.length()) {
            std::cout << "wrong number of letters! Try again\n";
            playWordle(attempts); // Korrigiert: attempts
            return;
        }

        // 1st loop: exact hits (*)
        for (int i = 0; i < guess.length(); i++) {
            if (guess[i] == auxAnswer[i]) {
                result[i] = '*';
                auxAnswer[i] = '%';
            }
        }

        // 2nd loop: inexact hits (#)
        for (int i = 0; i < guess.length(); i++) {
            if (result[i] != '*') { // checks if slot is free
                for (int j = 0; j < guess.length(); j++) {
                    if (guess[i] == auxAnswer[j]) {
                        result[i] = '#';
                        auxAnswer[j] = '%';
                        break;
                    }
                }
            }
        }

        std::cout << "Result: " << result << "\n\n";

        if (guess == answer) {
            std::cout << "You won! the word was: " << answer << "\n";
            return;
        }

        //recursion
        playWordle(attempts + 1);
    }
};

int main() {
    Wordle game;
    game.playWordle(0);
    return 0;
}
