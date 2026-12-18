#include <iostream>
#include <string>

using namespace std;

string activity(string temperature, string humidity);
void userInterface(int &userSelection);
float avgPercent(float marksEng, float marksMath, float marksChem, float marksSS, float marksBio);
string gradeCalc(float percentage);
string zodiacSign(int day, string month);
float cellularBill(char serCode, char time, int minUsed, int dayMin, int nightMin);
float calculateFruitPrice(string fruit, string dayOfWeek, double quantity);

int main()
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
            string temp, humid;
            cout << "Enter Temperature (warm or cold): ";
            cin >> temp;
            if (temp != "warm" && temp != "Warm" && temp != "WARM" && temp != "cold" && temp != "Cold" && temp != "COLD")
            {
                cout << "Please Enter Valid Temperature: ";
            }
            else
            {
                cout << "Enter Humidity (dry or humid): ";
                cin >> humid;

                cout << activity(temp, humid);
            }
        }
        else if (userSelection == 2)
        {
            float marksEng, marksMath, marksChem, marksSS, marksBio, percentAge;
            string name;

            cin.clear();
            cout << "Enter Student Name: ";
            cin.ignore(1000, '\n');
            getline(cin, name);

            cout << "Enter Marks for English (Out of 100): ";
            cin >> marksEng;
            cout << "Enter Marks for Mathematics (Out of 100): ";
            cin >> marksMath;
            cout << "Enter Marks for Chemistry (Out of 100): ";
            cin >> marksChem;
            cout << "Enter Marks for Social Science (Out of 100): ";
            cin >> marksSS;
            cout << "Enter Marks for Biology (Out of 100): ";
            cin >> marksBio;

            percentAge = avgPercent(marksEng, marksMath, marksChem, marksSS, marksBio);

            cout << "Student Name: " << name << "\n";
            cout << "Percentage: " << percentAge << "% \n";
            cout << "Grade: " << gradeCalc(percentAge);
        }
        else if (userSelection == 3)
        {
            int date;
            string month;

            cout << "Enter the Date of Birth: ";
            cin >> date;
            cout << "Enter the Month of Birth (e.g., January, February,...): ";
            cin >> month;

            cout << "Zodiac Sign: " << zodiacSign(date, month);
        }
        else if (userSelection == 4)
        {
            int minUsed, dayMin, nightMin;
            float totalBill;
            char serCode, time = 'D'; // for garbage value prevention

            cout << "Enter the service code (R/r for regular, P/p for premium): ";
            cin >> serCode;
            if (serCode == 'P' || serCode == 'p') 
           {
            cout << "Enter the number of minutes used during the day: ";
            cin >> dayMin;
            cout << "Enter the number of minutes used during the night: ";
            cin >> nightMin;
            minUsed = dayMin + nightMin;
            } 
            if (serCode == 'R' || serCode == 'r')
            {
            cout << "Enter the number of minutes used: ";
            cin >> minUsed;
            }
            if (serCode == 'R' || serCode == 'r')
                cout << "Service Type: Regular\n";
            if (serCode == 'P' || serCode == 'p')
                cout << "Service Type: Premium\n";

            cout << "Total Minutes Used: " << minUsed << " minutes\n";
            cout << "Amount Due: $" << cellularBill(serCode, time, minUsed, dayMin, nightMin);
        }
        else if (userSelection == 5)
        {

            float quantity; // quantity is float as per PDF
            string fruit, dayOfWeek;

            cout << "Enter the Fruit Name (e.g., Apple, Banana): ";
            cin >> fruit;
            cout << "Enter the Day of Week (e.g., Sunday, Monday): ";
            cin >> dayOfWeek;
            cout << "Enter the quantity: ";
            cin >> quantity;
            float finalPrice = calculateFruitPrice(fruit, dayOfWeek, quantity);
            if (finalPrice == -2)
            {
                cout << "Error : Invalid Input";
            }
            else
            {
                cout << "Total Bill: $" << finalPrice;
            }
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
        cout << "Enter 1  for Acitivity Recomender \n";
        cout << "Enter 2  for Grade Calculation \n";
        cout << "Enter 3  for Zodiac Sign Finder\n";
        cout << "Enter 4  for Cellular Bill Calculator \n";
        cout << "Enter 5  for Fruits Bill Calculator \n";

        // input
        cout << "Enter Here:  ";
        cin >> userSelection;

        // in case of invalid input
        if (cin.fail() || userSelection < 1 || userSelection > 5)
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

//================all other
string activity(string temperature, string humidity)
{
    string outputMsg;

    if (temperature == "warm" || temperature == "Warm" || temperature == "WARM")
    {
        if (humidity == "dry" || humidity == "Dry" || humidity == "DRY")
        {
            outputMsg = "Recomended Activity: Play tennis";
        }
        else if (humidity == "humid" || humidity == "HUMID" || humidity == "Humid")
        {
            outputMsg = "Recomended Activity: Swim";
        }
        else
        {
            outputMsg = "Please Enter Valid Humidity";
        }
    }
    else if (temperature == "cold" || temperature == "Cold" || temperature == "COLD")
    {
        if (humidity == "dry" || humidity == "Dry" || humidity == "DRY")
        {
            outputMsg = "Recomended Activity: Play BasketBall";
        }
        else if (humidity == "humid" || humidity == "HUMID" || humidity == "Humid")
        {
            outputMsg = "Recomended Activity: Watch TV";
        }
        else
        {
            outputMsg = "Please Enter Valid Humidity";
        }
    }
    else
    {
        outputMsg = "Please Enter Valid Temperature";
    }
    return outputMsg;
}
float avgPercent(float marksEng, float marksMath, float marksChem, float marksSS, float marksBio)
{
    float percentAge;
    percentAge = ((marksEng + marksMath + marksChem + marksSS + marksBio) / (500)) * (100);
    return percentAge;
}
string gradeCalc(float percentage)
{
    string grade;
    if (percentage >= 90 && percentage <= 100)
    {
        grade = "A+";
    }
    else if (percentage >= 80 && percentage < 90)
    {
        grade = "A";
    }
    else if (percentage >= 70 && percentage < 80)
    {
        grade = "B+";
    }
    else if (percentage >= 60 && percentage < 70)
    {
        grade = "B";
    }
    else if (percentage >= 50 && percentage < 60)
    {
        grade = "C";
    }
    else if (percentage >= 40 && percentage < 50)
    {
        grade = "D";
    }
    else if (percentage >= 0 && percentage < 40)
    {
        grade = "F";
    }
    else
    {
        grade = "Please Enter Valid Marks";
    }
    return grade;
}
string zodiacSign(int day, string month)
{
    string sign;
    if ((month == "March" && day >= 21 && day <= 31) || (month == "April" && day >= 1 && day <= 19))
    {
        sign = "Aries";
    }
    else if ((month == "April" && day >= 20 && day <= 30) || (month == "May" && day >= 1 && day <= 20))
    {
        sign = "Taurus";
    }
    else if ((month == "May" && day >= 21 && day <= 31) || (month == "June" && day >= 1 && day <= 20))
    {
        sign = "Gemini";
    }
    else if ((month == "June" && day >= 21 && day <= 30) || (month == "July" && day >= 1 && day <= 22))
    {
        sign = "Cancer";
    }
    else if ((month == "July" && day >= 23 && day <= 31) || (month == "August" && day >= 1 && day <= 22))
    {
        sign = "Leo";
    }
    else if ((month == "August" && day >= 23 && day <= 31) || (month == "September" && day >= 1 && day <= 22))
    {
        sign = "Virgo";
    }
    else if ((month == "September" && day >= 23 && day <= 30) || (month == "October" && day >= 1 && day <= 22))
    {
        sign = "Libra";
    }
    else if ((month == "October" && day >= 23 && day <= 31) || (month == "November" && day >= 1 && day <= 21))
    {
        sign = "Scorpio";
    }
    else if ((month == "November" && day >= 22 && day <= 30) || (month == "December" && day >= 1 && day <= 21))
    {
        sign = "Sagittarius";
    }
    else if ((month == "December" && day >= 22 && day <= 31) || (month == "January" && day >= 1 && day <= 19))
    {
        sign = "Capricorn";
    }
    else if ((month == "January" && day >= 20 && day <= 31) || (month == "February" && day >= 1 && day <= 18))
    {
        sign = "Aquarius";
    }
    else if ((month == "February" && day >= 19 && day <= 29) || (month == "March" && day >= 1 && day <= 20))
    {
        sign = "Pisces";
    }
    else
    {
        sign = "Error! Enter a vaild Date/Month!";
    }
    return sign;
}
float cellularBill(char serCode, char time, int minUsed, int dayMin, int nightMin)
{
    float totalBill;

    if (serCode == 'R' || serCode == 'r')
    {
        int minUsed2 = minUsed - 50;

        if (minUsed2 > 0)
        {
            totalBill = 10 + (minUsed2 * 0.20);
        }
        else
        {
            totalBill = 10;
        }
    }
    else if (serCode == 'P' || serCode == 'p')
    {
        // base fee
        totalBill = 25.0;

        int extraDayMin = dayMin - 75;
        if (extraDayMin > 0)
        {
            totalBill = totalBill + (extraDayMin * 0.10);
        }

        int extraNightMin = nightMin - 100;
        if (extraNightMin > 0)
        {
            totalBill = totalBill + (extraNightMin * 0.05);
        }
    }

    return totalBill;
}
float calculateFruitPrice(string fruit, string dayOfWeek, double quantity)
{
    float total;
    if (dayOfWeek == "Sunday" || dayOfWeek == "sunday" || dayOfWeek == "Saturday" || dayOfWeek == "saturday")
    {
        if (fruit == "Banana" || fruit == "banana")
            total = quantity * 2.70;
        else if (fruit == "Apple" || fruit == "apple")
            total = quantity * 1.25;
        else if (fruit == "Orange" || fruit == "orange")
            total = quantity * 0.90;
        else if (fruit == "GrapeFruit" || fruit == "Grapefruit" || fruit == "grapefruit")
            total = quantity * 1.60;
        else if (fruit == "Kiwi" || fruit == "kiwi")
            total = quantity * 3.00;
        else if (fruit == "PineApple" || fruit == "Pineapple" || fruit == "pineapple")
            total = quantity * 5.60;
        else if (fruit == "Grapes" || fruit == "grapes")
            total = quantity * 4.20;
        else
            total = -2; // did a random number to print error on Invalid input
    }
    else if (dayOfWeek == "Monday" || dayOfWeek == "monday" || dayOfWeek == "Tuesday" || dayOfWeek == "tuesday" || dayOfWeek == "Wednesday" || dayOfWeek == "wednesday" || dayOfWeek == "Thursday" || dayOfWeek == "thursday" || dayOfWeek == "Friday" || dayOfWeek == "friday")
    {
        if (fruit == "Banana" || fruit == "banana")
            total = quantity * 2.50;
        else if (fruit == "Apple" || fruit == "apple")
            total = quantity * 1.20;
        else if (fruit == "Orange" || fruit == "orange")
            total = quantity * 0.85;
        else if (fruit == "GrapeFruit" || fruit == "Grapefruit" || fruit == "grapefruit")
            total = quantity * 1.45;
        else if (fruit == "Kiwi" || fruit == "kiwi")
            total = quantity * 2.70;
        else if (fruit == "PineApple" || fruit == "Pineapple" || fruit == "pineapple")
            total = quantity * 5.50;
        else if (fruit == "Grapes" || fruit == "grapes")
            total = quantity * 3.85;
        else
            total = -2;
    }
    else
    {
        total = -2;
    }
    return total;
}