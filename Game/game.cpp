#include <iostream>
#include <windows.h>

using namespace std;

// Global Variables
int eX1 = 56, eY1 = 25, sX1 = 3, sY1 = 25, sX2 = 45, sY2 = 8, pX = 1, pY = 1;

// Functions Protypes ===================================================
void printMazeBorders();
void gotoxy(int x, int y);
void printEnemy1();
void moveEnemy1();
void eraseEnemy1();
void printSpider1();
void eraseSpider1();
void moveSpider1();
void printSpider2();
void eraseSpider2();
void moveSpider2();
void printPlayer();
void erasePlayer();
void movePlayerUp();
void movePlayerDown();
void movePlayerLeft();
void movePlayerRight();
char getCharAtxy(short int x, short int y);

// main =====================================================
int main()
{
    system("cls");

    printMazeBorders();
    printEnemy1();
    printSpider1();
    printSpider2();
    printPlayer();
    while (1)
    {
        if (GetAsyncKeyState(VK_LEFT))
        {
            movePlayerLeft();
        }
        if (GetAsyncKeyState(VK_RIGHT))
        {
            movePlayerRight();
        }
        if (GetAsyncKeyState(VK_UP))
        {
            movePlayerUp();
        }
        if (GetAsyncKeyState(VK_DOWN))
        {
            movePlayerDown();
        }

        moveEnemy1();
        Sleep(50);
        moveSpider1();
        Sleep(10);
        moveSpider2();
        Sleep(10);
    }
}
void printMazeBorders()
{
    // playable 56 x 25 !wrong
    cout << "######################################################################\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#          ######                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#                                        ############                #\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#         ########            #                                      #\n";
    cout << "#         #                   #                                      #\n";
    cout << "#         #                   #                                      #\n";
    cout << "#         #                   #                                      #\n";
    cout << "#         #                   #                                      #\n";
    cout << "#         #                   #                                      #\n";
    cout << "#                                           ###########              #\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#         ###########                                                #\n";
    cout << "#                                                                    #\n";
    cout << "#                                             ########               #\n";
    cout << "#                                                                    #\n";
    cout << "#            ###############                                         #\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "#                                                                    #\n";
    cout << "######################################################################\n";
    cout << "\n\n";
    cout << "\t\t P = Player\n";
    
}
void gotoxy(int x, int y)
{
    COORD coordinates;

    coordinates.X = x;
    coordinates.Y = y;

    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coordinates);
}
void printEnemy1()
{
    gotoxy(eX1, eY1);
    cout << "   |\\_/|   ";
    gotoxy(eX1, eY1 + 1);
    cout << "  ( o O )  ";
    gotoxy(eX1, eY1 + 2);
    cout << "  /\\   /\\  ";
    gotoxy(eX1, eY1 + 3);
    cout << " | |\\_/| | ";
    gotoxy(eX1, eY1 + 4);
    cout << " \\_>---<_/ ";
    gotoxy(eX1, eY1 + 5);
    cout << " (___|___) ";
}
void eraseEnemy1()
{
    gotoxy(eX1, eY1);
    cout << "           ";
    gotoxy(eX1, eY1 + 1);
    cout << "           ";
    gotoxy(eX1, eY1 + 2);
    cout << "           ";
    gotoxy(eX1, eY1 + 3);
    cout << "           ";
    gotoxy(eX1, eY1 + 4);
    cout << "           ";
    gotoxy(eX1, eY1 + 5);
    cout << "           ";
}
void moveEnemy1()
{
    eraseEnemy1();

    eY1 = eY1 - 1;

    if (eY1 == 1)
    {
        eY1 = 25;
    }

    printEnemy1();
}
void printSpider1()
{
    gotoxy(sX1, sY1);
    cout << " ||  ||";
    gotoxy(sX1, sY1 + 1);
    cout << " \\\\()// ";
    gotoxy(sX1, sY1 + 2);
    cout << "//(__)\\\\";
    gotoxy(sX1, sY1 + 3);
    cout << "||    ||";
}
void eraseSpider1()
{
    gotoxy(sX1, sY1);
    cout << "        ";
    gotoxy(sX1, sY1 + 1);
    cout << "        ";
    gotoxy(sX1, sY1 + 2);
    cout << "        ";
    gotoxy(sX1, sY1 + 3);
    cout << "        ";
}
void moveSpider1()
{
    eraseSpider1();
    sX1 = sX1 + 1;

    if (sX1 > 50)
    {
        sX1 = 3;
    }

    printSpider1();
}
void printSpider2()
{
    gotoxy(sX2, sY2);
    cout << " ||  ||";
    gotoxy(sX2, sY2 + 1);
    cout << " \\\\()// ";
    gotoxy(sX2, sY2 + 2);
    cout << "//(__)\\\\";
    gotoxy(sX2, sY2 + 3);
    cout << "||    ||";
}
void eraseSpider2()
{
    gotoxy(sX2, sY2);
    cout << "        ";
    gotoxy(sX2, sY2 + 1);
    cout << "        ";
    gotoxy(sX2, sY2 + 2);
    cout << "        ";
    gotoxy(sX2, sY2 + 3);
    cout << "        ";
}
void moveSpider2()
{
    eraseSpider2();
    sX2 = sX2 - 1;

    if (sX2 < 3)
    {
        sX2 = 45;
    }

    printSpider2();
}
void printPlayer()
{
    gotoxy(pX, pY);
    cout << "[0]^-^[0]";
    gotoxy(pX, pY + 1);
    cout << "<   P   >";
    gotoxy(pX, pY + 2);
    cout << "[0]^-^[0]";
}
void erasePlayer()
{
    gotoxy(pX, pY);
    cout << "         ";
    gotoxy(pX, pY + 1);
    cout << "         ";
    gotoxy(pX, pY + 2);
    cout << "         ";
}
void movePlayerLeft()
{
    for (int i = 0; i < 3; i++)
    {
        if (getCharAtxy(pX - 1, pY + i) != ' ')
        {
            return;
        }
    }
    erasePlayer();
    pX = pX - 1;
    printPlayer();
}
void movePlayerRight()
{
    for (int i = 0; i < 3; i++)
    {
        if (getCharAtxy(pX + 9, pY + i) != ' ')
        {
            return;
        }
    }

    erasePlayer();
    pX = pX + 1;
    printPlayer();
}
void movePlayerUp()
{

    for (int i = 1; i < 9; i++ )
    {

        if (getCharAtxy(pX + i, pY - 1) != ' ')
        {
            return;
        }
    }
    erasePlayer();
    pY = pY - 1;
    printPlayer();
}
void movePlayerDown()
{
    for (int i = 0; i < 9; i++)
    {

        if (getCharAtxy(pX + i, pY + 3) != ' ')
        {
            return;
        }
    }
    erasePlayer();
    pY = pY + 1;
    printPlayer();
}

char getCharAtxy(short int x, short int y)
{

    CHAR_INFO ci;
    COORD xy = {0, 0};
    SMALL_RECT rect = {x, y, x, y};
    COORD coordBufSize;
    coordBufSize.X = 1;
    coordBufSize.Y = 1;
    return ReadConsoleOutput(GetStdHandle(STD_OUTPUT_HANDLE), &ci, coordBufSize, xy, &rect) ? ci.Char.AsciiChar
    : ' ';
}
