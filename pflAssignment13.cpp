#include <iostream>
#include <fstream>
#include <string>
#include <conio.h>

using namespace std;

// Global Variables & Arrays
int choice;

// Functions Prototypes
void menu();
int p1(string file);
int p2(string file);
int p3(string file);
void getStudentDetails4(string name[], int age[], float matricMarks[], float interMarks[], float ecatMarks[], int size4, int &count4);
void saveToFile4(string name[], int age[], float matricMarks[], float interMarks[], float ecatMarks[], int count4, string file);
void getStudentDetails5(string name[], float admission[], float percentage[], int size5, int &count5, string file);
void saveToFile5(string name[], float admission[], float percentage[], int count5, string file);
int p6(string file);
void p7(string file);
void p8(string uName[], string pass[], string role[], int &userCount);
void userRecord(string uName[], string pass[], string role[], int userCount, string file);
void loadUsers(string uName[], string pass[], string role[], int &userCount, string file);


int main()
{

    char repeat = 'y';
    while (repeat == 'y')
    {
        menu();
        string file;
        if (choice == 1)
        {
            file = "Task1.txt";
            cout << "\n\n No. of lines are: " << p1(file) << "\n\n";
        }
        else if (choice == 2)
        {
            file = "Task2.txt";
            cout << "\n\n Total Numbers of Characters: " << p2(file) << "\n\n";
        }
        else if (choice == 3)
        {
            file = "Task3.txt";
            cout << "\n\n Total Numbers of Character Occurences: " << p3(file) << "\n\n";
        }
        else if (choice == 4)
        {
            file = "Task4.txt";

            const int size4 = 100;
            int count4 = 0;
            string name[size4];
            int age[size4];
            float matricM[size4], interM[size4], ECAT[size4];

            getStudentDetails4(name, age, matricM, interM, ECAT, size4, count4);
            saveToFile4(name, age, matricM, interM, ECAT, count4, file);
        }
        else if (choice == 5)
        {
            const int size5 = 100;
            int count5 = 0;
            string names[size5];
            float admission[size5], percentage[size5];

            getStudentDetails5(names, admission, percentage, size5, count5, "Task5.txt");
            saveToFile5(names, admission, percentage, count5, "topperStudents.txt");

            cout << "\n\nTask Completed Sucessfully!";
        }
        else if (choice == 6)
        {
            file = "Task6.txt";
            cout << "\n\n Total number of lines: " << p6(file) << "\n\n";
        }
        else if (choice == 7)
        {
            file = "Task7.txt";
            cout << "\n\n";
            p7(file);
        }
        else if (choice == 8)
        {
            int userCount = 0;
            const int size8 = 100;
            string uName[size8], pass[size8], role[size8];

            file = "users.txt";

            loadUsers(uName, pass, role, userCount, file);
            p8(uName, pass, role, userCount);
            userRecord(uName, pass, role, userCount, file);
        }
        else
        {
            cout << "\n\n Please Enter a Valid choice\n\n";
            continue;
        }

        cout << "\n\n Do you want to repeat the program (y/n): ";
        cin >> repeat;
    }
    return 0;
}
void menu()
{
    cout << "\n\n";
    cout << "Enter 1 for program 1\n";
    cout << "Enter 2 for program 2\n";
    cout << "Enter 3 for program 3\n";
    cout << "Enter 4 for program 4\n";
    cout << "Enter 5 for program 5\n";
    cout << "Enter 6 for program 6\n";
    cout << "Enter 7 for program 7\n";
    cout << "Enter 8 for program 8\n";

    cout << "\n\nEnter Here: ";
    cin >> choice;
}

int p1(string file)
{
    int count41 = 0;
    string total;

    fstream file1;

    file1.open(file, ios::in);

    while (!file1.eof())
    {
        getline(file1, total);
        count41++;
    }
    file1.close();

    return count41;
}
int p2(string file)
{
    int chcount4 = 0;

    string line2;

    fstream file2;
    file2.open(file, ios::in);

    while (!file2.eof())
    {
        getline(file2, line2);
        chcount4 = chcount4 + line2.length();
    }

    file2.close();

    return chcount4;
}
int p3(string file)
{
    int f = 0;

    string line3;

    fstream file3;

    file3.open(file, ios::in);

    getline(file3, line3);
    char ch3 = line3[0];

    if (ch3 >= 'A' && ch3 <= 'Z')
    {
        ch3 += 32;
    }

    while (!file3.eof())
    {
        getline(file3, line3);
        for (int i = 1; i <= line3.length(); i++)
        {
            if (line3[i - 1] == ch3 || line3[i - 1] == (ch3 - 32))
            {
                f++;
            }
        }
    }

    file3.close();

    return f;
}
void getStudentDetails4(string name[], int age[], float matricMarks[], float interMarks[], float ecatMarks[], int size4, int &count4)
{
    string rep4 = "Yes";

    while ((rep4 == "Yes" || rep4 == "yes") && count4 < size4)
    {
        cin.ignore();
        cout << "Enter Student's Name: ";
        getline(cin, name[count4]);
        cout << "Enter Student's Age: ";
        cin >> age[count4];
        cout << "Enter Student's Matric Marks: ";
        cin >> matricMarks[count4];
        cout << "Enter Student's Inter Marks: ";
        cin >> interMarks[count4];
        cout << "Enter Student's ECAT Marks: ";
        cin >> ecatMarks[count4];

        count4++;

        cout << "\nEnter No to stop or Yes to Continue: ";
        cin >> rep4;
    }
}
void saveToFile4(string name[], int age[], float matricMarks[], float interMarks[], float ecatMarks[], int count4, string file)
{
    fstream file4;

    file4.open(file, ios::out);

    for (int i = 1; i <= count4; i++)
    {
        file4 << "Name: " << name[i - 1] << "\n";
        file4 << "Age: " << age[i - 1] << "\n";
        file4 << "Matric Marks: " << matricMarks[i - 1] << "\n";
        file4 << "Inter Marks: " << interMarks[i - 1] << "\n";
        file4 << "ECAT Marks: " << ecatMarks[i - 1] << "\n\n";
    }

    file4.close();
}
void getStudentDetails5(string name[], float admission[], float percentage[], int size5, int &count5, string file)
{
    fstream file5;
    file5.open(file, ios::in);

    while (count5 < size5 && getline(file5, name[count5]))
    {
        file5 >> admission[count5];
        file5 >> percentage[count5];
        file5.ignore();
        count5++;
    }

    file5.close();
}
void saveToFile5(string name[], float admission[], float percentage[], int count5, string file)
{
    fstream outFile;

    outFile.open(file, ios::out);

    for (int i = 1; i <= count5; i++)
    {
        if (percentage[i - 1] > 70)
        {
            outFile << "Name: " << name[i - 1] << "\n";
            outFile << "Admission Number: " << admission[i - 1] << "\n";
            outFile << "Percentage: " << percentage[i - 1] << "\n\n";
        }
    }

    outFile.close();
}
int p6(string file)
{
    int count6 = 0;
    string line6;

    fstream file6;
    file6.open(file, ios::in);

    getline(file6, line6);
    char ch6 = line6[0];

    while (!file6.eof())
    {
        getline(file6, line6);
        if (line6[0] != ch6)
        {
            count6++;
        }
    }

    file6.close();

    return count6;
}
void p7(string file)
{
    string line7;
    fstream file7;
    file7.open(file, ios::in);

    while (!file7.eof())
    {
        getline(file7, line7);
        string word = "";

        for (int i = 1; i <= line7.length(); i++)
        {
            if (line7[i - 1] != ' ')
            {
                word = word + line7[i - 1];
            }
            else
            {
                if (word.length() > 0 && word.length() < 4)
                {
                    cout << word << " ";
                }
                word = "";
            }
        }
        if (word.length() > 0 && word.length() < 4)
        {
            cout << word << " ";
        }
    }

    file7.close();
}
void p8(string uName[], string pass[], string role[], int &userCount)
{
    bool rep = true;
    while (rep == true)
    {
        int subChoice;

        cout <<"\n\n";
        cout << "1: Sign Up\n";
        cout << "2: Sign In\n";
        cout << "3: Exit";

        cout << "\n\tEnter Here: ";
        cin >> subChoice;

        if (subChoice == 1)
        {
            while (true)
            {
                bool match = false;

                cout << "Enter your UserName: ";
                cin >> uName[userCount];

                int i;
                for (i = 1; i <= userCount; i++)
                {
                    if (uName[userCount] == uName[i - 1])
                    {
                        match = true;
                        break;
                    }
                }
                if (match)
                {
                    cout << "\n\n UserName Already Taken! Try Another\n\n";
                    continue;
                }
                break;
            }

            cout << "Enter your Password: ";
            cin >> pass[userCount];

            cout << "Enter your Role: ";
            cin >> role[userCount];

            cout << "\n\nSigned Up Sucessfully!\n\n";
            userCount++;
        }
        else if (subChoice == 2)
        {
            bool match = false;
            string userEntered, passEntered;

            cout << "Enter UserName: ";
            cin >> userEntered;

            cout << "Enter Password: ";
            cin >> passEntered;

            int j;

            for (j = 1; j <= userCount; j++)
            {
                if (userEntered == uName[j - 1] && passEntered == pass[j - 1])
                {
                    match = true;
                    break;
                }
            }
            if (match)
            {
                cout << "\n\nSucessfully Logged in as " << role[j - 1] << "!\n\n";
                cout <<"Press Any key to continue";
                getch();
            }
            else
            {
                cout << "\n\nLogin Failed! Sign Up first\n\n";
            }
        }
        else
        {
            rep = false;
        }
    }
}
void userRecord(string uName[], string pass[], string role[], int userCount, string file)
{
    fstream users;

    users.open(file, ios::out);

    for (int i = 1; i <= userCount; i++)
    {
        users << uName[i - 1] << "\n";
        users << pass[i - 1] << "\n";
        users << role[i - 1] << "\n\n";
    }
    users.close();
}
void loadUsers(string uName[], string pass[], string role[], int &userCount, string file)
{
    fstream users;
    users.open(file, ios::in);

    
    while (!users.eof())
    {
        getline(users, uName[userCount]);
        if (uName[userCount] == "")
        {
            continue;
        }
        getline(users, pass[userCount]);
        getline(users, role[userCount]);
        
        userCount++;
    }

    users.close();
}


/*
    fstream write;

    write.open("Task3.txt", ios::out);

    write << "s\n"
    "The sun peeked over the horizon,\n"
    "painting the sky in shades of orange and pink.\n"
    "Birds chirped cheerfully,\n"
    "welcoming the new day.\n"
    "Sarah sat on her porch,\n"
    "sipping a cup of steaming coffee.\n"
    "She took a deep breath,\n"
    "filling her lungs with the crisp morning air,\n"
    "and smiled as the world woke up around her.";

    write.close();
*/