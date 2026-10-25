#include <iostream>
#include <string>

using namespace std;

char greaterNumber(int n1, int n2);
string parityCheck(int number);
float perimeterCalc(char shape, float side);
int greatestNumber(int n1, int n2, int n3);
char gradeCalculator(int marks);
float discountCalc1(float purchase, string day, string month);
float discountCalc2(float purchase, string day, string month);
float discountCalc3(float purchase, string day, string month);
float discountCalc4(float purchase, string day, string month);
string titleGiver(float age, char gender);
bool sameNumberChecker(int n1, int n2, int n3);
string speedCheck(float speed);
float totalIncome(string type, int rows, int columns);
float lowestPrice(int kilometers, string period);

int main()
{
    //============================================================1
    //     int num1, num2;
    //     cout <<"Enter 1st Numbers: ";
    //     cin >> num1;

    //     cout <<"Enter 2nd Number: ";
    //     cin >> num2;
    //     cout <<greaterNumber(num1, num2);
    // ============================================================2
    // int num;
    // cout << "Enter a 3-Digit Number: ";
    // cin >> num;

    // cout << " Parity Check: " << parityCheck(num) << "\n";

    //==============================================================3

    // char shape;
    // float length;
    // cout <<"Choose Shape \n\n";
    // cout <<"Press s for Square\n";
    // cout <<"Press c for Circle\n";
    // cout <<"Press t for Equilateral Triangle\n";
    // cout <<"Press h for Regular Hexagon\n";
    // cout <<"Enter Here: ";
    // cin >> shape;

    // if(shape == 's' || shape == 'S')
    // {
    // cout <<"Enter Length Of One Side: ";
    // cin >> length;
    // }
    // else if(shape == 'c' || shape == 'C')
    // {
    //     cout <<"Enter radius: ";
    //     cin >> length;
    // }
    // else if(shape == 't' || shape == 'T')
    // {
    //     cout <<"Enter Length of one Side: ";
    //     cin >> length;
    // }
    // else if (shape == 'h' || shape == 'H')
    // {
    //     cout <<"Enter Length of one Side: ";
    //     cin >> length;
    // }
    // cout <<"The Perimeter is: "<<perimeterCalc(shape, length);
    // //===========================================================================4
    //     int number1, number2, number3;

    //     cout <<"Enter 1st Number: ";
    //     cin >> number1;
    //     cout <<"Enter 2nd Number: ";
    //     cin >> number2;
    //     cout <<"Enter 3rd Number: ";
    //     cin >> number3;

    //     cout <<"The Greatest among "<<number1 <<", " <<number2 <<" and " <<number3 <<" is: " <<greatestNumber(number1, number2, number3);
    //=================================================================================5

    // int marks;
    // cout <<"Enter Your Marks(out of 100): ";
    // cin >> marks;

    // cout <<"Your Grade is: " <<gradeCalculator(marks);
    //=================================================================================6
    // float purchase1;
    // string day1, month1;

    // cout << "Enter the total Purchase Amount: $  ";
    // cin >> purchase1;

    // cout << "Enter the day of Purchase: ";
    // cin >> day1;

    // cout << "Enter the month of Purchase: ";
    // cin >> month1;

    // cout << "Payable Amount is: " << discountCalc1(purchase1, day1, month1);
    //=================================================================================7
    // float purchase2;
    // string day2, month2;

    // cout << "Enter the total Purchase Amount: $  ";
    // cin >> purchase2;

    // cout << "Enter the day of Purchase: ";
    // cin >> day2;

    // cout << "Enter the month of Purchase: ";
    // cin >> month2;

    // cout << "Payable Amount is: " << discountCalc2(purchase2, day2, month2);
    //=================================================================================8
    // float purchase3;
    // string day3, month3;

    // cout << "Enter the total Purchase Amount: $  ";
    // cin >> purchase3;

    // cout << "Enter the day of Purchase: ";
    // cin >> day3;

    // cout << "Enter the month of Purchase: ";
    // cin >> month3;

    // cout << "Payable Amount is: " << discountCalc3(purchase3, day3, month3);
    //=================================================================================9
    // float purchase4;
    // string day4, month4;

    // cout << "Enter the total Purchase Amount: $  ";
    // cin >> purchase4;

    // cout << "Enter the day of Purchase: ";
    // cin >> day4;

    // cout << "Enter the month of Purchase: ";
    // cin >> month4;

    // cout << "Payable Amount is: " << discountCalc4(purchase4, day4, month4);
    //=================================================================================9

    // float age;
    // char gender;

    // cout <<"Enter Your Age: ";
    // cin >> age;
    // cout <<"Enter Your Gender(M / F): ";
    // cin >> gender;

    // cout <<"Your Title Is: " <<titleGiver(age, gender);

    //=================================================================================10

    // int numb1, numb2, numb3;
    // cout << "Enter 1st Number: ";
    // cin >> numb1;
    // cout << "Enter 2nd Number: ";
    // cin >> numb2;
    // cout << "Enter 3rd Number: ";
    // cin >> numb3;

    // cout <<sameNumberChecker(numb1, numb2, numb3);
    // =================================================================================11

    // float speed;

    // cout <<"Enter Speed: ";
    // cin >> speed;

    // cout <<"You Are Going " <<speedCheck(speed);
    //========================================================12
    // string screeningType;
    // int rows, columns;

    // cout << "Enter the screening type (Premiere/Normal/Discount): ";
    // cin >> screeningType;
    // cout << "Enter the number of rows: ";
    // cin >> rows;
    // cout << "Enter the number of columns: ";
    // cin >> columns;
    
    // cout << "Total income from ticket sales: $" << totalIncome(screeningType, rows, columns) <<"\n";

    //============================================================13
    // int kms;
    // string timeOfDay;

    // cout << "Enter the number of kilometers: ";
    // cin >> kms;
    // cout << "Enter the period of the day (day/night): ";
    // cin >> timeOfDay;

    // cout << "Lowest price for " << kms << " kilometers: " << lowestPrice(kms, timeOfDay) << " EUR\n";

    //================================================================14
}

char greaterNumber(int n1, int n2)
{
    char output;

    if (n1 > n2)
    {
        output = '1';
        return output;
    }
    else
    {
        output = '0';
        return output;
    }
}
string parityCheck(int number)
{
    int sum = 0;
    int orignalNumber = number; // Keeps a copy of the input

    while (orignalNumber > 0)
    {
        sum = sum + orignalNumber % 10;
        orignalNumber = orignalNumber / 10;
    }

    if ((number % 2 == 0 && sum % 2 == 0) || (number % 2 != 0 && sum % 2 != 0))
    {
        return "True";
    }
    else
    {
        return "False";
    }
}
float perimeterCalc(char shape, float side)
{
    float perimeter;

    if (shape == 's' || shape == 'S')
    {
        perimeter = side * 4;
    }
    if (shape == 'c' || shape == 'C')
    {
        perimeter = 2 * 3.14 * side;
    }
    if (shape == 't' || shape == 'T')
    {
        perimeter = side * 3;
    }
    if (shape == 'h' || shape == 'H')
    {
        perimeter = side * 6;
    }
    return perimeter;
}
int greatestNumber(int n1, int n2, int n3)
{
    if (n1 > n2 && n1 > n3)
    {
        return n1;
    }
    else if (n1 > n2 && n1 < n3)
    {
        return n3;
    }
    else
    {
        return n2;
    }
}
char gradeCalculator(int marks)
{
    if (marks >= 85 && marks <= 100)
    {
        return 'A';
    }
    else if (marks >= 80 && marks < 85)
    {
        return 'B';
    }
    else if (marks >= 70 && marks < 80)
    {
        return 'C';
    }
    else if (marks >= 60 && marks < 70)
    {
        return 'D';
    }
    else if (marks >= 50 && marks < 60)
    {
        return 'E';
    }
    else
    {
        return 'F';
    }
}
float discountCalc1(float purchase, string day, string month)
{
    float payable;

    if (day == "Sunday" || day == "sunday" || day == "SUNDAY")
    {
        if (month == "October" || month == "october" || month == "OCTOBER")
        {
            payable = purchase - (purchase * 10) / 100;
        }
        else
        {
            payable = purchase - (purchase * 5) / 100;
        }
    }
    else
    {
        payable = purchase;
    }
    return payable;
}
float discountCalc2(float purchase, string day, string month)
{
    float payable;

    if (day == "Sunday" || day == "sunday" || day == "SUNDAY" || month == "october" || month == "October" || month == "OCTOBER")
    {

        payable = purchase - (purchase * 10) / 100;
    }
    else
    {
        payable = purchase;
    }
    return payable;
}
float discountCalc3(float purchase, string day, string month)
{
    float payable;

    if ((day == "Sunday" || day == "sunday" || day == "SUNDAY") && (month == "october" ||
    month == "October" || month == "OCTOBER" || month == "March" || month == "march" ||
    month == "MARCH" || month == "August" || month == "august" || month == "AUGUST"))

    {

        payable = purchase - (purchase * 10) / 100;
    }
    else
    {
        payable = purchase;
    }
    return payable;
}
float discountCalc4(float purchase, string day, string month)
{
    float payable;

    if ((day == "Sunday" || day == "sunday" || day == "SUNDAY") && (month == "october" ||
    month == "October" || month == "OCTOBER" || month == "March" || month == "march" ||
    month == "MARCH" || month == "August" || month == "august" || month == "AUGUST"))
    {
        payable = purchase - (purchase * 10) / 100;
    }
    else if ((day == "Monday" || day == "monday" || day == "MONDAY") && (month == "november" ||
    month == "November" || month == "NOVEMBER" || month == "December" || month == "december" ||
    month == "DECEMBER"))
    {
        payable = purchase - (purchase * 5) / 100;
    }
    else
    {
        payable = purchase;
    }
    return payable;
}
string titleGiver(float age, char gender)
{
    string title;
    if (age < 16 && (gender == 'M' || gender == 'm'))
    {
        title = "Master";
    }
    else if (age < 16 && (gender == 'F' || gender == 'f'))
    {
        title = "Miss";
    }
    else if (age >= 16 && (gender == 'M' || gender == 'm'))
    {
        title = "Mr.";
    }
    else if (age >= 16 && (gender == 'F' || gender == 'f'))
    {
        title = "Mrs.";
    }
    return title;
}
bool sameNumberChecker(int n1, int n2, int n3)
{
    if (n1 == n2 && n2 == n3)
    {
        return true;
    }
    else
    {
        return false;
    }
}
string speedCheck(float speed)
{
    string outputmsg;
    if (speed <= 10 && speed > 0)
    {
        outputmsg = "slow";
    }
    else if (speed > 10 && speed <= 50)
    {
        outputmsg = "Average";
    }
    else if (speed > 50 && speed <= 150)
    {
        outputmsg = "Fast";
    }
    else if (speed > 150 && speed <= 1000)
    {
        outputmsg = "Ultra-Fast";
    }
    else if (speed > 1000)
    {
        outputmsg = "Extremely-Fast";
    }
    else
    {
        outputmsg = "Invalid-Speed";
    }
    return outputmsg;
}
float totalIncome(string type, int rows, int columns)
{
    int totalSeats = rows * columns;
    float income = 0.0;
    if (type == "Premiere" || type == "premiere" || type == "PREMIERE")
    {
        income = totalSeats * 12.00;
    }
    else if (type == "Normal" || type == "normal" || type == "NORMAL")
    {
        income = totalSeats * 7.50;
    }
    else if (type == "Discount" || type == "discount" || type == "DISCOUNT")
    {
        income = totalSeats * 5.00;
    }
    return income;
}
float lowestPrice(int kilometers, string period)
{

    if (kilometers >= 100)
    {
        return kilometers * 0.06;
    }
    else if (kilometers >= 20)
    {
        return kilometers * 0.09;
    }
    else
    {
        float baseFee = 0.70;
        if (period == "day" || period == "DAY" || period == "Day")
        {
            return baseFee + (kilometers * 0.79);
        }
        else
        {
            return baseFee + (kilometers * 0.90);
        }
    }
}
