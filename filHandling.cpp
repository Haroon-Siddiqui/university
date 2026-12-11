#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    ofstream writeFile;

    writeFile.open("myInfo.txt");

    writeFile << "Haroon Usama Siddiqui \n";

    writeFile << "2026-CS-93";
    
    writeFile.close();

    ifstream readFile;

    readFile.open("myInfo.txt");

    string name;

    while (getline(readFile, name))
    {
        getline (readFile, name);
        
        cout <<"\n";
    }

    readFile.close();



    
}