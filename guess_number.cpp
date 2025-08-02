#include <iostream>
using namespace std;
int main()
{
    cout << "----- Guessing number game -----" << endl;
    
    srand(time(0));
    int input{};
    int rn_number = rand() % 100 + 1;
    for (;;)
    {
        cout << "Enter your guess (1-100): ";
        // main loop of the game
        cin >> input;
        if (typeid(int).name() != typeid(input).name())
        {
            cout << "Invalid input. Please enter a number between 1 and 100." << endl;
            continue;
        }
        else
        {
            if (input < 1 || input > 100)
            {
                cout << "Invalid input. Please enter a number between 1 and 100." << endl;
                continue;
            }
            if (input == rn_number)
            {
                cout << "Congratulations! You guessed the number!" << endl;
                break;
            }
            else if (input < rn_number)
            {
                cout << "Too low! Try again." << endl;
            }
            else
            {
                cout << "Too high! Try again." << endl;
            }
        }
    }

    return 0;
}