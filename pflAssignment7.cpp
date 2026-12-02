#include <iostream>

using namespace std;

int userSelection(userSelection);

void matchChar(char word[]);
void reverse(char wordR[]);
void nextWord(char wordNXT[]);
void reverseNum(int n);
bool isAlreadyEntered(char num[], int n);

int main()
{
    //================================================================ 1
    // char word[100];

    // cout << "Enter a word (in Lower Case): ";
    // cin.getline(word, 99);

    // matchChar(word);

    //================================================================= 2

    // char wordR[100];

    // cout << "Enter a word: ";
    // cin.getline(wordR, 99);
    
    // reverse(wordR);

    //================================================================= 3

    // char wordNXT[100];

    // cout <<"Enter a string: ";
    // cin.getline(wordNXT, 99);

    // nextWord(wordNXT);

    //================================================================= 4

    // int n;
    
    // cout <<"Enter the number of Digits: ";
    // cin >> n;

    // reverseNum(n);

    //================================================================ 5

    int n1;
    
    cout <<"Enter the number of Elements: ";
    cin >> n1;

    char number[n1];

    cout <<"Enter "<<n1 << " numbers, one per line: \n";

    for (int i = 0; i < n1; i++)
    {
        if (isAlreadyEntered(number, n1))
        {
            cout <<"Already Entered: "<< i;
            continue;
            cout << number[i];
        }
        cin >> number[i];
    }
}


void matchChar(char word[])
{
    for (int i = 0; word[i] != '\0'; i++)
    {
        if (word[i] >= 'a' && word[i] <= 'z')
        {
            cout << word[i] << " found at position " << i << endl;
        }
    }
}
void reverse(char wordR[])
{
    int count=0;
    for (int i = 0; wordR[i] != '\0'; i++)
    {
        count ++;
    }
    for (int i = count-1; i >= 0; i--)
    {
        cout<<wordR[i];
    }    
}
void nextWord(char wordNXT[])
{
    for (int i = 0; wordNXT[i] != '\0' ;i++)
    {
        if (wordNXT[i] == 'z')
        {
            wordNXT[i] = 'a';
        }
        else if (wordNXT[i] == 'Z')
        {
            wordNXT[i] = 'A';
        }
        else if (wordNXT[i] == ' ')
        {
            wordNXT[i] = ' ';
        }
        else
        {
            wordNXT[i] += 1;
        }
        cout <<wordNXT[i];
    }
}
void reverseNum(int n)
{
    char num[n];
 
    cout <<"Enter the digits seprated by Enter: \n";
    for (int i = 0; i < n; i++)
    {
        cin >> num[i];
    }

    for (int i = (n-1); i >= 0; i--)
    {
        cout << num[i];
    }
}
bool isAlreadyEntered(char num[], int n)
{
    bool check = 0;
    for (int i = 0; i < n; i ++)
    {
        if (n == num[i])
        {
            check = 1;
        }
    }
    return check;
}