Guessing Game
A simple console-based number guessing game written in C++.
The program generates a random number between 1 and 100. The player enters guesses, and the game provides feedback until the correct number is found.
Features
- Random number generation (1–100)
- Feedback for low guesses (Too low!)
- Feedback for high guesses (Too high!)
- Attempt counter
- Uses static_cast for Visual Studio compatibility
How to Run
Compile
g++ main.cpp -o guessing-game


Run (Windows)
guessing-game.exe


Run (Linux/macOS)
./guessing-game


Usage Example
Input:
Your guess: 50
Too high!
Your guess: 25
Too low!
Your guess: 32


Output:
Congrats! You guessed the number 32 in 3 attempts!


Code Overview
- Generates a random number using rand() % 100 + 1
- Reads user input as an integer
- Compares the guess with the secret number
- Prints hints until the correct number is guessed
- Counts the number of attempts
Requirements
- C++ compiler (g++, clang++, MSVC)
- C++11 or newer
