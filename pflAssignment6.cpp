#include <iostream>

using namespace std;

void userInterface(int &userSelection);

string brickFit(float brickH, float brickW, float brickD, float holeW, float holeH);
float calculateDamage(string typeP, string typeE, int powerP, int defenceE);
string plant(int water, int fert, int temp, string seed);

int main()
{
    // Variable Initializtions and declerations
    int userSelection;
    char repeatProgram = 'y';

    // While loop to repeat the program
    while (repeatProgram == 'y' || repeatProgram == 'Y')
    {
        int userSelection;
        // Spacing
        cout << "\n\n";

        // Printing User Interface
        userInterface(userSelection);

        // Main Loop for Condition Checking
        if (userSelection == 1)
        {
            float bHeight, bWidth, bDepth, hWidth, hHeight;

            cout << "Enter the Height of the Brick: ";
            cin >> bHeight;
            cout << "Enter the bWidth of the Brick: ";
            cin >> bWidth;
            cout << "Enter the bDepth of the Brick: ";
            cin >> bDepth;
            cout << "Enter the hWidth of the Brick: ";
            cin >> hWidth;
            cout << "Enter the hHeight of the Brick: ";
            cin >> hHeight;

            cout << brickFit(bHeight, bWidth, bDepth, hWidth, hHeight);
        }
        else if (userSelection == 2)
        {
            string typeP, typeE;
            int powerP, defenceE;

            cout << "Enter your Pokemon Type (fire, water, grass, electric): ";
            cin >> typeP;
            cout << "Enter your Enemy's Poekmon Type (fire, water, grass, electric): ";
            cin >> typeE;
            cout << "Enter your powerP Power: ";
            cin >> powerP;
            cout << "Enter your Enemy's Poekmon Type (fire, water, grass, electric): ";
            cin >> defenceE;

            cout << calculateDamage(typeP, typeE, powerP, defenceE);
        }
        else if (userSelection == 3)
        {
            int water, fert, temp;
            string seed;

            cout << "Enter the seed: ";
            cin >> seed;
            cout << "Enter the No. of times water is given: : ";
            cin >> water;
            cout << "Enter the No. of times fertilizer is given: ";
            cin >> fert;
            cout << "Enter the recorded temperature: ";
            cin >> temp;
            cout << "Enter the seed: ";
            cin >> seed;


            //==============================================================================================================================================
        }
        else if (userSelection == 4)
        {
            // P4
        }
        else if (userSelection == 5)
        {
            // P5
        }
        else if (userSelection == 6)
        {
            // P6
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
        cout << "Enter 1  for Brick Size Checker \n";
        cout << "Enter 2  for Pokemon \n";
        cout << "Enter 3  for Plant Growth Checker \n";
        cout << "Enter 4  for Prime Numbers \n";
        cout << "Enter 5  for Number Population \n";
        cout << "Enter 6  for Cubes Required for Building \n";

        // input
        cout << "Enter Here:  ";
        cin >> userSelection;

        // in case of invalid input
        if (cin.fail() || userSelection < 1 || userSelection >= 6)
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
string brickFit(float brickH, float brickW, float brickD, float holeW, float holeH)
{
    float areaB, areaH;
    string output;

    areaH = holeW * holeH;

    if (brickH <= holeH && brickW <= holeW || brickH <= holeH && brickD <= holeW || brickW <= holeH && brickH <= holeW || brickW <= holeH && brickD <= holeW || brickD <= holeH && brickH <= holeW || brickD <= holeH && brickW <= holeW)
    {
        output = "True";
    }
    else
    {
        output = "False";
    }

    return output;
}
float calculateDamage(string typeP, string typeE, int powerP, int defenceE)
{
    float damage;

    if (typeP == "fire" && typeE == "grass")
    {
        damage = 50 * (powerP / defenceE) * 2;
    }
    else if (typeP == "grass" && typeE == "fire")
    {
        damage = 50 * (powerP / defenceE) * 0.5;
    }
    else if (typeP == "fire" && typeE == "water")
    {
        damage = 50 * (powerP / defenceE) * 0.5;
    }
    else if (typeP == "water" && typeE == "fire")
    {
        damage = 50 * (powerP / defenceE) * 2;
    }
    else if (typeP == "fire" && typeE == "electric")
    {
        damage = 50 * (powerP / defenceE) * 1;
    }
    else if (typeP == "electric" && typeE == "fire")
    {
        damage = 50 * (powerP / defenceE) * 1;
    }
    else if (typeP == "water" && typeE == "grass")
    {
        damage = 50 * (powerP / defenceE) * 0.5;
    }
    else if (typeP == "grass" && typeE == "water")
    {
        damage = 50 * (powerP / defenceE) * 2;
    }
    else if (typeP == "water" && typeE == "electric")
    {
        damage = 50 * (powerP / defenceE) * 0.5;
    }
    else if (typeP == "electric" && typeE == "water")
    {
        damage = 50 * (powerP / defenceE) * 2;
    }
    else if (typeP == "grass" && typeE == "electric")
    {
        damage = 50 * (powerP / defenceE) * 1;
    }
    else if (typeP == "electric" && typeE == "grass")
    {
        damage = 50 * (powerP / defenceE) * 1;
    }
    else
    {
        damage = 50 * (powerP / defenceE) * 0.5;
    }
    return damage;
}
string plant(int water, int fert, int temp, string seed)
{
    
}