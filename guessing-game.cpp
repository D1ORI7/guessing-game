#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	srand(static_cast<unsigned int>(time(nullptr)));  //ON srand(time(0)); compiler gives C2220 Error
	int secret = rand() % 100 + 1;
	int guess;
	int attempts = 0;

	cout << "Try to guess a number between 1 and 100!" << endl;

	while (true)
	{
		cout << "Your guess: ";
		cin >> guess;
		attempts++;

		if (guess < secret)
		{
			cout << "Too low!" << endl;
		}
		else if (guess > secret)
		{
			cout << "Too high!" << endl;
		}
		else
		{
			cout << "Congrats! You guessed the number " << secret << " in " << attempts << " attempts!" << endl;
			break;
		}
	}

	return 0;
}