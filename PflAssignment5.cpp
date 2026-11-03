#include <iostream>
#include <string>
using namespace std;

void userInterface(int &userSelection);

void printTable(int Number);
void generateFibonacci(int length);
int totalDigits(int number);
int frequencyChecker(int num, int digit);
int digitSum(int numb);
int calculateLCM(int num1, int num2);
int calculateHCF(int num1, int num2);
void percentage(int inputNumber, int p1, int p2, int p3, int p4, int p5);
string moneyCalc(int lilyAge, int priceMachine, int priceToy);
string expenseCalc(int money, int yearFinal);
void printCounting();
int showSum();
int showSum100();

int main()
{
    // Variable Initializtions and declerations
    int userSelection;
    char repeatProgram = 'y';

    // While loop to repeat the program
    while (repeatProgram == 'y' || repeatProgram == 'Y')
    {
        // Spacing
        cout << "\n\n";

        // Printing User Interface
        userInterface(userSelection);

        // Main Loop for Condition Checking to repeatr the progeam
        if (userSelection == 1)
        {
            int Number;
            cout << "Enter a Number: ";
            cin >> Number;

            printTable(Number);
        }
        else if (userSelection == 2)
        {
            int length;
            cout << "Enter the length of Fibonacci series: ";
            cin >> length;

            generateFibonacci(length);
        }
        else if (userSelection == 3)
        {
            int number;
            cout << "Enter a number: ";
            cin >> number;
            number = abs(number);

            cout << "Total Number of digits = " << totalDigits(number);
        }
        else if (userSelection == 4)
        {
            int num, digit;
            cout << "Enter a number: ";
            cin >> num;
            num = abs(num);
            cout << "Enter the digit you to check: ";
            cin >> digit;
            cout << "Frequency: " << frequencyChecker(num, digit);
        }
        else if (userSelection == 5)
        {
            int numb;
            cout << "Enter a Numebr: ";
            cin >> numb;
            numb = abs(numb);

            cout << "Sum of Digits: " << digitSum(numb);
        }
        else if (userSelection == 6)
        {
            int num1, num2;
            cout << "Enter the first number: ";
            cin >> num1;
            cout << "Enter the second number: ";
            cin >> num2;

            cout << "GCD: " << calculateHCF(num1, num2) << "\n";
            cout << "LCM: " << calculateLCM(num1, num2) << "\n";
        }
        else if (userSelection == 7)
        {
            int count, p1 = 0, p2 = 0, p3 = 0, p4 = 0, p5 = 0, inputNumber;
            cout << "Enter numbers count: ";
            cin >> count;
            if (count <= 0 || count > 1000)
            {
                cout << "Invalid Input!";
                return 0;
            }
            for (int i = 1; i <= count; i++)
            {
                cout << "Enter Number " << i << ": ";
                cin >> inputNumber;

                if (inputNumber >= 1 && inputNumber <= 1000)
                {
                    if (inputNumber < 200)
                    {
                        p1++;
                    }
                    if (inputNumber >= 200 && inputNumber < 400)
                    {
                        p2++;
                    }
                    if (inputNumber >= 400 && inputNumber < 600)
                    {
                        p3++;
                    }
                    if (inputNumber >= 600 && inputNumber < 800)
                    {
                        p4++;
                    }
                    if (inputNumber >= 800 && inputNumber <= 1000)
                    {
                        p5++;
                    }
                }
                else
                {
                    cout << "Invalid Input!";
                    return 0;
                }
            }
            percentage(inputNumber, p1, p2, p3, p4, p5);
        }
        else if (userSelection == 8)
        {
            int lilyAge, priceMachine = 0, priceToy = 0;

            cout << "Enter Lily's Age (1-77): ";
            cin >> lilyAge;
            cout << "Enter the price of the Washing Machine (1-10,000): ";
            cin >> priceMachine;
            cout << "Enter the unit price of each toy (0-40): ";
            cin >> priceToy;

            cout << moneyCalc(lilyAge, priceMachine, priceToy);
        }
        else if (userSelection == 9)
        {
            int moneyInherit, yearFinal;
            cout << "Enter Money (1-1000000): ";
            cin >> moneyInherit;
            cout << "Enter Year (1801 - 1900): ";
            cin >> yearFinal;
            cout << "\n";
            cout << expenseCalc(moneyInherit, yearFinal);
        }
        else if (userSelection == 10)
        {
            char choice = 'y';
            while (choice != 'N' && choice != 'n')
            {
                cout << "I am happy ! \n";
                cout << "Enter your choice (n to exit/ any other to continue): ";
                cin >> choice;
            }
        }
        else if (userSelection == 11)
        {
            int num = 0, add = 0;
            while (num >= 0)
            {
                add = add + num;
                cout << "Enter a Number: ";
                cin >> num;
            }
            cout << "Sum: " << add;
        }
        else if (userSelection == 12)
        {
            printCounting();
        }
        else if (userSelection == 13)
        {
            int total;
            total = showSum();
            cout << total << "\n";
        }
        else if (userSelection == 14)
        {
            int total;
            total = showSum100();
            cout << "Sum: " << total << "\n";
        }
        else
        {
            // To Clear the Buffer so that user dont face any problems tying to repeat the program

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
        cout << "Enter 1  for Printing Table of a number\n";
        cout << "Enter 2  for Fibonacci Series Print\n";
        cout << "Enter 3  for Getting Total Digits in a Number\n";
        cout << "Enter 4  for Checking Frequency of a Digit in a Number\n";
        cout << "Enter 5  for Calculating the Sum of Digits of a Number\n";
        cout << "Enter 6  for LCM & GCD Calculation\n";
        cout << "Enter 7  for Calculating Percentage of Numbers within 1000 \n";
        cout << "Enter 8  for Calculate Money for Lily's Washing Machine\n";
        cout << "Enter 9  for Expense Calculator\n";
        cout << "Enter 10 for Printing I am Happy /unless n is pressed\n";
        cout << "Enter 11 for Printing I am Happy /unless n is pressed\n";
        cout << "Enter 12 for Printing I am Happy /unless n is pressed\n";
        cout << "Enter 13 for Printing I am Happy /unless n is pressed\n";
        cout << "Enter 14 for Printing I am Happy /unless n is pressed\n";

        // input
        cout << "Enter Here:  ";
        cin >> userSelection;

        // spacing After REpeating the program
        cout << "\n\n";

        // in case of invalid input
        if (cin.fail() || userSelection < 1 || userSelection > 14)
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
void printTable(int Number)
{
    for (int i = 1; i <= 10; i++)
    {
        cout << Number << " x " << i << " = " << Number * i << "\n";
    }
}
void generateFibonacci(int length)
{
    int n1 = 0, n2 = 1, sum;
    for (int i = 1; i <= length; i++)
    {
        cout << n1 << " ";
        sum = n1 + n2;
        n1 = n2;
        n2 = sum;
    }
}
int totalDigits(int number)
{
    int digit = 0;
    if (number == 0)
    {
        digit = 1;
    }
    else
    {
        while (number > 0)
        {
            number = number / 10;
            digit = digit + 1;
        }
    }
    return digit;
}
int frequencyChecker(int num, int digit)
{
    int f = 0, newNumber;
    while (num > 0)
    {
        newNumber = num % 10;
        if (newNumber == digit)
        {
            f++;
        }
        num = num / 10;
    }
    return f;
}
int digitSum(int numb)
{
    int sum = 0, newNumb;
    while (numb > 0)
    {
        newNumb = numb % 10;
        numb = numb / 10;
        sum = sum + newNumb;
    }
    return sum;
}
int calculateLCM(int num1, int num2)
{
    int LCM;
    LCM = (num1 * num2) / calculateHCF(num1, num2);
    return LCM;
}
int calculateHCF(int num1, int num2)
{
    int HCF;
    for (int i = 1; i <= num1 && i <= num2; i++)
    {
        if (num1 % i == 0 && num2 % i == 0)
        {
            HCF = i;
        }
    }
    return HCF;
}
void percentage(int inputNumber, int p1, int p2, int p3, int p4, int p5)
{
    int total = p1 + p2 + p3 + p4 + p5;
    if (total == 0)
    {
        cout << "Invalid input was Entered!";
    }
    else
    {
        float p1f, p2f, p3f, p4f, p5f;
        p1f = (p1 * 100.0) / (total);
        p2f = (p2 * 100.0) / (total);
        p3f = (p3 * 100.0) / (total);
        p4f = (p4 * 100.0) / (total);
        p5f = (p5 * 100.0) / (total);

        cout << p1f << "%\n";
        cout << p2f << "%\n";
        cout << p3f << "%\n";
        cout << p4f << "%\n";
        cout << p5f << "%\n";
    }
}
string moneyCalc(int lilyAge, int priceMachine, int priceToy)
{

    int money = 0, totalMoney = 0, noOfToys = 0, totalAmount = 0;
    string outputMsg;

    for (int i = 1; i <= lilyAge; i++)
    {
        if (i % 2 == 0)
        {
            money = money + 10;
            totalMoney = totalMoney + money - 1;
        }
        else
        {
            noOfToys++;
        }
    }

    totalAmount = totalMoney + (priceToy * noOfToys);

    if (totalAmount >= priceMachine)
    {
        outputMsg = "Yes! \n" + to_string(totalAmount - priceMachine);
    }
    else
    {
        outputMsg = "No! \n" + to_string(priceMachine - totalAmount);
    }
    return outputMsg;
}
string expenseCalc(int money, int yearFinal)
{
    int age = 18, moneyRemain = money;
    string output;

    for (int year = 1800; year <= yearFinal; year++)
    {
        if (year % 2 == 0)
        {
            moneyRemain = moneyRemain - 12000;
        }
        else
        {
            moneyRemain = moneyRemain - (12000 + (50 * (18 + (year - 1800))));
        }
    }
    if (moneyRemain >= 0)
    {
        output = "Yes! He will live a Carefree life and will have " + to_string(moneyRemain) + " dollars left.";
    }
    else
    {
        output = "He will need " + to_string(abs(moneyRemain)) + " dollars to Survive.";
    }
    return output;
}
void printCounting()
{
    cout << "Counting (1-10)" << endl;
    for (int i = 1; i <= 10; i++)
    {
        cout << i << endl;
    }
}
int showSum()
{
    int sum = 0;
    for (int i = 1; i <= 5; i = i + 1)
    {
        sum = sum + i;
    }
    return sum;
}
int showSum100()
{
    int sum = 0;
    for (int i = 1; i <= 100; i++)
    {
        sum = sum + i;
    }
    return sum;
}
