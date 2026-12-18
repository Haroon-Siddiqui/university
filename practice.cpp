#include <iostream>

using namespace std;

int userSelection;

void menu();

int main()
{
    char repeat = 'y';

    while (repeat == 'y')
    {
        menu();

        if (userSelection == 1)
        {
            int num[10];
            int pos, neg, zero, posSum, negSum, largest;

            for (int i = 0; i < 10; i++)
            {
                cout << "Enter 10 integer separated by enter: ";
                cin >> num[i];
            }
            for (int i = 0; i < 10; i++)
            {
                cout << num[i] << "\n";
            }
        }
        else if (userSelection == 2)
        {
        }
        else if (userSelection == 3)
        {
        }
        else
        {
            cout << "\n\nEnter a valid Choice!/n/n";
        }

        cout << "\n\nDo you want to repeat the program(y/n): ";
        cin >> repeat;
    }
}
void menu()
{
    cout << "\n\n";
    cout << "Enter 1 for Program 1\n";
    cout << "Enter 2 for Program 2\n";
    cout << "Enter 3 for Program 3\n";
    cout << "Enter Here: ";
    cin >> userSelection;
}