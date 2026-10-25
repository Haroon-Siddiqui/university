#include <iostream>

using namespcae std;

int main ()
{
    // Variables
    int userSelection;
    char repeatProgram = 'y';

    // While loop to repeat the program
    while (repeatProgram == 'y' || repeatProgram == 'Y')
    {
        // Spacing
        cout << "\n\n";

        // Printing User Interface
        userInterface(userSelection);

        // Main Loop for Condition Checking
        if (userSelection == 1)
        {
            //P1
        }
        else if (userSelection == 2)
        {
            //P2
        }
        else if (userSelection == 3)
        {
            //P3
        }
        else if (userSelection == 4)
        {
            //P4
        }
        else if (userSelection == 5)
        {
            //P5
        }
        else if (userSelection == 6)
        {
            //P6
        }
        else if (userSelection == 7)
        {
            //P7
        }
        else if (userSelection == 8)
        {
            //P8
        }
        else if (userSelection == 9)
        {
            //P9
        }
        else if (userSelection == 10)
        {
            //P10
        }
        else
        {
            // To Clear the Buffer so that user dont face any problems tying to repeat the program.

            cin.clear();
            cin.ignore(1000, '\n');
        }

        // user input for program repeatition
        cout << "\n\n Do You Want to repeat The Program (y/n) ";
        cin >> repeatProgram;
    }
    return 0;
}

// ==================Functions Declerations

// User Interface
void userInterface(int &userSelection)
{
    bool condition = true;

    // while loop to account for string and invalid integer input
    while (condition)
    {
        cout << "Enter 1  for  \n";
        cout << "Enter 2  for \n";
        cout << "Enter 3  for  \n";
        cout << "Enter 4  for  \n";
        cout << "Enter 5  for  \n";
        cout << "Enter 6  for  \n";
        cout << "Enter 7  for   \n";
        cout << "Enter 8  for  \n";
        cout << "Enter 9  for  \n";
        cout << "Enter 10 for  \n";

        // input
        cout << "Enter Here:  ";
        cin >> userSelection;

        // in case of invalid input
        if (cin.fail() || userSelection < 1 || userSelection > 10)
        {
            condition = true;
            cout << "\n\n Invalid Input! \n\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        else
        {
            condition = false;
        }
    }
}
