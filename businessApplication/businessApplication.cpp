// header Files

#include <iostream>
#include <cstdlib>
#include <fstream>
#include <conio.h>
#include <windows.h>
#include <string>

using namespace std;

//  MENUs
void loading();
int mainMenu();
int userMenu(string customerID, int customerPoints);
int adminMenu(string adminID);
void mainHeader();

// SCREEN HEADERS
void customerDashboardHeader(string customerID, int customerPoints);
void adminDashboardHeader(string adminID, int totalFeedbacks);
void myProfileHeader();
void loyaltyRewardsHeader();
void customerManagementHeader();
void publishNoticeHeader();
void transactionManagementHeader();
void adminManagementHeader();
void submitFeedbackHeader();
void noticeBoardHeader();
void customerFeedbackHeader();
void viewAllFeedbackHeader();
void deleteFeedbackHeader();
void customerSignUpHeader();
void customerSignInHeader();
void addAdminHeader();
void adminSignInHeader();
void allAdminsHeader();
void allCustomersHeader();
void searchCustomerHeader();
void changeCustomerStatusHeader();
void allProductsHeader();
void searchProductHeader();
void changeProductStatusHeader();
void productCatalogueHeader();
void allTransactionsHeader();
void searchTransactionHeader();
void purchaseHistoryHeader();
void redeemPointsHeader();
void adminLoyaltyOverviewHeader();
void customerLoyaltyOverviewHeader();

// Sign up / Sign In

void customerSignUp(int maxCustomers);
void customerSignIn(int maxCustomers, int maxTransactions);
void adminSignUp(int maxAdmins);
void adminSignIn(int maxAdmins, int maxCustomers, int maxProducts, int maxTransactions);

// CUSTOMER Dashboard

void myProfile(string customerID, string username, int customerPoints);
void viewCustomerPurchaseHistory(string customerID, int maxTransactions);
void giveFeedback(string customerID);
void customerNoticeBoard();
void customerLoyaltyOverview(int customerPoints);

// ADMIN Dashboard

int customerManagement();
int productCatalogue();
int transactionManagement();
int adminManagement();
void adminNoticeBoard();
void feedbackManagement();
void viewAllFeedback();
void deleteFeedback();
void adminLoyaltyOverview(int maxCustomers);

// CUSTOMER MANAGEMENT

void customerManagementOperations(int maxCustomers);
void viewAllCustomers(int maxCustomers);
void searchCustomer(int maxCustomers);
void changeCustomerStatus(int maxCustomers);

// ADMIN MANAGEMENT

void adminManagementOperations(int maxAdmins);
void viewAllAdmins(int maxAdmins);

// PRODUCT

void productCatalogueOperations(int maxProducts);
void addProduct(int maxProducts);
void viewAllProducts(int maxProducts);
void searchProduct(int maxProducts);
void changeProductStatus(int maxProducts);
int loadProducts(int maxProducts, string productIDs[], string productNames[], double productPrices[], string productStatuses[]);
string generateProductID(int productCount);

// TRANSACTIONs

void transactionManagementOperations(int maxCustomers, int maxProducts, int maxTransactions);
void addCustomerPurchase(int maxCustomers, int maxProducts, int maxTransactions);
void viewAllTransactions(int maxTransactions);
void searchTransaction(int maxTransactions);
int loadTransactions(int maxTransactions, string purchaseIDs[], string customerIDs[], string productIDs[], int quantities[], double unitPrices[], double totalAmounts[]);
string generatePurchaseID(int transactionCount);

// LOYALTY

int loyaltyRewards();
void loyaltyRewardsOperations(string customerID, int &customerPoints, int maxCustomers);
void redeemPoints(string customerID, int &customerPoints, int maxCustomers);

// File

string getField(string record, int fieldNo);

int loadCustomers(string customerIDs[], string usernames[], string passwords[], string statuses[], int points[], int maxCustomers);

int loadAdmins(string adminIDs[], string adminUserNames[], string adminPasswords[], string adminStatuses[], int maxAdmins);

// ID Generation

bool userNameCheck(string usernames[], int customerCount, string username);

string generateCustomerID(int customerCount);
string generateAdminID(int adminCount);

// COLOUR

string RESET();
string CYAN();
string BOLD_CYAN();
string WHITE();
string YELLOW();
string GREEN();
string RED();

// main
int main()
{
    // to display ASCII characters

    SetConsoleOutputCP(CP_UTF8);

    const int maxCustomers = 1000;
    const int maxAdmins = 50;
    const int maxProducts = 200;
    const int maxTransactions = 1000;

    int choice;

    system("cls");

    loading();

    do
    {
        system("cls");
        choice = mainMenu();

        switch (choice)
        {
        case 1:
            cout << GREEN() << "\nCustomer Sign In selected." << RESET();
            Sleep(700);
            customerSignIn(maxCustomers, maxTransactions);
            break;

        case 2:
            cout << GREEN() << "\nCustomer Sign Up selected." << RESET();
            Sleep(700);
            customerSignUp(maxCustomers);
            break;

        case 3:
            cout << GREEN() << "\nAdmin Sign In selected." << RESET();
            Sleep(700);
            adminSignIn(maxAdmins, maxCustomers, maxProducts, maxTransactions);
            break;

        case 0:
            cout << YELLOW() << "\nExiting application..." << RESET();
            Sleep(750);
            break;

        default:
            cout << RED() << "\nInvalid choice! Press any key to continue." << RESET();
            getch();
        }

    } while (choice != 0);

    return 0;
}

int userMenu(string customerID, int customerPoints)
{
    system("cls");

    int choice;

    mainHeader();

    customerDashboardHeader(customerID, customerPoints);

    cout << WHITE() << "\n\tEnter Here: " << RESET();

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }

    cin.ignore(1000, '\n');
    return choice;
}

int adminMenu(string adminID)
{
    system("cls");

    mainHeader();

    int choice;

    fstream feedbackFile;
    feedbackFile.open("feedback.txt", ios::in);

    string record;
    int totalFeedbacks = 0;

    while (getline(feedbackFile, record))
    {
        if (record != "")
            totalFeedbacks++;
    }

    feedbackFile.close();

    adminDashboardHeader(adminID, totalFeedbacks);

    cout << WHITE() << "\n\tEnter Here: " << RESET();

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }

    cin.ignore(1000, '\n');
    return choice;
}

void myProfile(string customerID, string username, int customerPoints)
{
    system("cls");
    mainHeader();

    myProfileHeader();

    cout << WHITE() << "\nCustomer ID : " << RESET() << YELLOW() << customerID << RESET();
    cout << WHITE() << "\nUsername    : " << RESET() << YELLOW() << username << RESET();
    cout << WHITE() << "\nPoints      : " << RESET() << YELLOW() << customerPoints << RESET();

    cout << WHITE() << "\n\nPress any key to return..." << RESET();
    getch();
}

int loyaltyRewards()
{
    system("cls");
    mainHeader();

    int choice;

    loyaltyRewardsHeader();

    cout << WHITE() << "\n\tEnter Here: " << RESET();

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }

    cin.ignore(1000, '\n');
    return choice;
}

int customerManagement()
{
    system("cls");
    mainHeader();

    int choice;

    customerManagementHeader();

    cout << WHITE() << "\n\tEnter Here: " << RESET();

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }

    cin.ignore(1000, '\n');
    return choice;
}

void adminNoticeBoard()
{
    system("cls");
    mainHeader();

    publishNoticeHeader();

    string notice;

    cout << WHITE() << "\nEnter Notice: " << RESET();
    getline(cin, notice);

    fstream file;
    file.open("notices.txt", ios::out);

    file << notice << endl;

    file.close();

    cout << GREEN() << "\nNotice published successfully!" << RESET();

    cout << WHITE() << "\n\nPress any key to continue..." << RESET();
    getch();
}

int transactionManagement()
{
    system("cls");
    mainHeader();

    int choice;

    transactionManagementHeader();

    cout << WHITE() << "\n\tEnter Here: " << RESET();

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }

    cin.ignore(1000, '\n');
    return choice;
}

int adminManagement()
{
    system("cls");
    mainHeader();

    int choice;

    adminManagementHeader();

    cout << WHITE() << "\n\tEnter Here: " << RESET();

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }

    cin.ignore(1000, '\n');
    return choice;
}

void giveFeedback(string customerID)
{
    system("cls");
    mainHeader();

    submitFeedbackHeader();

    string feedback;

    cout << WHITE() << "\nEnter your feedback: " << RESET();
    getline(cin, feedback);

    fstream feedbackFile;
    feedbackFile.open("feedback.txt", ios::app);

    feedbackFile << customerID << "|" << feedback << endl;

    feedbackFile.close();

    cout << GREEN() << "\nFeedback submitted successfully!" << RESET();
    cout << WHITE() << "\n\nPress any key to continue..." << RESET();
    getch();
}

void customerNoticeBoard()
{
    system("cls");
    mainHeader();

    noticeBoardHeader();

    fstream file;
    file.open("notices.txt", ios::in);

    string notice;

    if (getline(file, notice))
    {
        cout << WHITE() << "\n"
             << notice << RESET();
    }
    else
    {
        cout << YELLOW() << "\nNo notice available." << RESET();
    }

    file.close();

    cout << WHITE() << "\n\nPress any key to return..." << RESET();
    getch();
}

void customerLoyaltyOverview(int customerPoints)
{
    system("cls");
    mainHeader();

    customerLoyaltyOverviewHeader();

    cout << WHITE() << "\n\nAvailable Loyalty Points: " << RESET() << YELLOW() << customerPoints << RESET();
    cout << WHITE() << "\nRedemption Rate: " << RESET() << YELLOW() << "10 Points = Rs. 1" << RESET();
    cout << CYAN() << "\n\n========================================\n"
         << RESET();

    cout << WHITE() << "\nPress any key to return..." << RESET();
    getch();
}

void feedbackManagement()
{
    int choice;

    while (true)
    {
        system("cls");
        mainHeader();

        customerFeedbackHeader();

        cout << WHITE() << "\n\t[1] View All Feedback" << RESET();
        cout << WHITE() << "\n\t[2] Delete Feedback" << RESET();
        cout << RED() << "\n\t[0] Back" << RESET();

        cout << WHITE() << "\n\n\tEnter Here: " << RESET();

        if (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << RED() << "\nInvalid input! Enter a number." << RESET();
            cout << WHITE() << "\nPress any key to continue..." << RESET();
            getch();
        }
        else
        {
            cin.ignore(1000, '\n');

            if (choice == 1)
                viewAllFeedback();
            else if (choice == 2)
                deleteFeedback();
            else if (choice == 0)
                return;
            else
            {
                cout << RED() << "\nInvalid choice!" << RESET();
                cout << WHITE() << "\nPress any key to continue..." << RESET();
                getch();
            }
        }
    }
}

void viewAllFeedback()
{
    system("cls");
    mainHeader();

    viewAllFeedbackHeader();

    fstream feedbackFile;
    feedbackFile.open("feedback.txt", ios::in);

    string record;
    int feedbackCount = 0;

    while (getline(feedbackFile, record))
    {
        feedbackCount++;

        cout << WHITE() << "\n[" << YELLOW() << feedbackCount << WHITE() << "] " << record << RESET() << endl;
    }

    if (feedbackCount == 0)
        cout << YELLOW() << "\nNo feedback available." << RESET();

    feedbackFile.close();

    cout << WHITE() << "\nPress any key to return..." << RESET();
    getch();
}

void deleteFeedback()
{
    system("cls");
    mainHeader();

    deleteFeedbackHeader();

    string feedbackRecords[1000];
    int feedbackCount = 0;

    fstream feedbackFile;
    feedbackFile.open("feedback.txt", ios::in);

    string record;

    while (getline(feedbackFile, record))
    {
        feedbackRecords[feedbackCount] = record;
        feedbackCount++;
    }

    feedbackFile.close();

    if (feedbackCount == 0)
    {
        cout << YELLOW() << "\nNo feedback available to delete." << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    cout << WHITE() << "\nSelect the feedback you want to delete:\n"
         << RESET();

    for (int i = 0; i < feedbackCount; i++)
    {
        cout << WHITE() << "\n[" << YELLOW() << i + 1 << WHITE() << "] " << feedbackRecords[i] << RESET() << endl;
    }

    int choice;

    cout << WHITE() << "\nEnter the feedback number to delete: " << RESET();

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(1000, '\n');

        cout << RED() << "\nInvalid input! No feedback was deleted." << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    cin.ignore(1000, '\n');

    if (choice < 1 || choice > feedbackCount)
    {
        cout << RED() << "\nInvalid feedback number! No feedback was deleted." << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    char confirmation;

    cout << YELLOW() << "\nAre you sure you want to permanently delete this feedback? (Y/N): " << RESET();
    cin >> confirmation;
    cin.ignore(1000, '\n');

    if (confirmation != 'Y' && confirmation != 'y')
    {
        cout << YELLOW() << "\nDeletion cancelled. No feedback was deleted." << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    feedbackFile.open("feedback.txt", ios::out);

    for (int i = 0; i < feedbackCount; i++)
    {
        if (i != choice - 1)
            feedbackFile << feedbackRecords[i] << endl;
    }

    feedbackFile.close();

    cout << GREEN() << "\nFeedback deleted successfully!" << RESET();
    cout << WHITE() << "\nPress any key to return..." << RESET();
    getch();
}

void customerSignUp(int maxCustomers)
{
    system("cls");
    mainHeader();

    customerSignUpHeader();

    // Fixed-size local arrays are standard C++; their names and roles are unchanged.
    string customerIDs[1000];
    string usernames[1000];
    string passwords[1000];
    string statuses[1000];
    int points[1000];

    int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

    if (customerCount >= maxCustomers)
    {
        cout << RED() << "\n\tCustomer registration limit reached!" << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    string username, password;

    cout << WHITE() << "\n\tEnter Username: " << RESET();
    cin >> username;

    while (userNameCheck(usernames, customerCount, username))
    {
        cout << RED() << "\n\tUsername already taken! " << RESET() << WHITE() << "Try another: " << RESET();
        cin >> username;
    }

    cout << WHITE() << "\n\tEnter Password: " << RESET();
    cin >> password;

    string customerID = generateCustomerID(customerCount);

    fstream file;
    file.open("customers.txt", ios::app);

    file << customerID << "|" << username << "|" << password << "|" << "Active" << "|" << 0 << endl;

    file.close();

    cout << GREEN() << "\nRegistration successful!" << RESET();
    cout << WHITE() << "\nYour Customer ID is: " << RESET() << YELLOW() << customerID << RESET();
    cout << WHITE() << "\n\nPress any key to continue!" << RESET();
    getch();
}

void customerSignIn(int maxCustomers, int maxTransactions)
{
    system("cls");
    mainHeader();

    customerSignInHeader();

    string customerIDs[1000];
    string usernames[1000];
    string passwords[1000];
    string statuses[1000];
    int points[1000];

    int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

    string username, password;
    int customerIndex = -1;

    cout << WHITE() << "\n\tEnter Username: " << RESET();
    cin >> username;

    cout << WHITE() << "\n\tEnter Password: " << RESET();
    cin >> password;

    for (int i = 0; i < customerCount; i++)
    {
        if (usernames[i] == username)
        {
            customerIndex = i;
            break;
        }
    }

    if (customerIndex == -1)
    {
        cout << RED() << "\nUsername not found!" << RESET();
        getch();
        return;
    }

    if (passwords[customerIndex] != password)
    {
        cout << RED() << "\nIncorrect password!" << RESET();
        getch();
        return;
    }

    if (statuses[customerIndex] == "Inactive")
    {
        cout << RED() << "\nYour account is inactive!" << RESET();
        getch();
        return;
    }

    cout << GREEN() << "\nLogin successful!" << RESET();
    Sleep(700);

    int choice = -1; // RANDOM FOR 1ST loop

    while (choice != 0)
    {
        choice = userMenu(customerIDs[customerIndex], points[customerIndex]);

        if (choice == 1)
            myProfile(customerIDs[customerIndex], usernames[customerIndex], points[customerIndex]);
        else if (choice == 2)
            viewCustomerPurchaseHistory(customerIDs[customerIndex], maxTransactions);
        else if (choice == 3)
            loyaltyRewardsOperations(customerIDs[customerIndex], points[customerIndex], maxCustomers);
        else if (choice == 4)
            giveFeedback(customerIDs[customerIndex]);
        else if (choice == 5)
            customerNoticeBoard();
        else if (choice == 0)
        {
            cout << YELLOW() << "\nSigning out..." << RESET();
            Sleep(700);
        }
        else
        {
            cout << RED() << "\n\tInvalid choice...Press any key to continue!" << RESET();
            getch();
        }
    }
}

void adminSignUp(int maxAdmins)
{
    system("cls");
    mainHeader();

    addAdminHeader();

    string adminIDs[50];
    string adminUserNames[50];
    string adminPasswords[50];
    string adminStatuses[50];

    int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

    if (adminCount >= maxAdmins)
    {
        cout << RED() << "\n\tAdmin registration limit reached!" << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    string username, password;

    cout << WHITE() << "\n\tEnter Username: " << RESET();
    cin >> username;

    while (userNameCheck(adminUserNames, adminCount, username))
    {
        cout << RED() << "\n\tUsername already taken! " << RESET() << WHITE() << "Try another: " << RESET();
        cin >> username;
    }

    cout << WHITE() << "\n\tEnter Password: " << RESET();
    cin >> password;

    string adminID = generateAdminID(adminCount);

    fstream file;
    file.open("admins.txt", ios::app);

    file << adminID << "|" << username << "|" << password << "|" << "Active" << endl;

    file.close();

    cout << GREEN() << "\nRegistration successful!" << RESET();
    cout << WHITE() << "\nYour Admin ID is: " << RESET() << YELLOW() << adminID << RESET();
    cout << WHITE() << "\n\nPress any key to continue!" << RESET();
    getch();
}

void adminSignIn(int maxAdmins, int maxCustomers, int maxProducts, int maxTransactions)
{
    system("cls");
    mainHeader();

    adminSignInHeader();

    string adminIDs[50];
    string adminUserNames[50];
    string adminPasswords[50];
    string adminStatuses[50];

    int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

    string username, password;
    int adminIndex = -1;

    cout << WHITE() << "\n\tEnter Username: " << RESET();
    cin >> username;

    cout << WHITE() << "\n\tEnter Password: " << RESET();
    cin >> password;

    for (int i = 0; i < adminCount; i++)
    {
        if (adminUserNames[i] == username)
        {
            adminIndex = i;
            break;
        }
    }

    if (adminIndex == -1)
    {
        cout << RED() << "\nUsername not found!" << RESET();
        getch();
        return;
    }

    if (adminPasswords[adminIndex] != password)
    {
        cout << RED() << "\nIncorrect password!" << RESET();
        getch();
        return;
    }

    if (adminStatuses[adminIndex] == "Inactive")
    {
        cout << RED() << "\nAccount is inactive!" << RESET();
        getch();
        return;
    }

    cout << GREEN() << "\nLogin successful!" << RESET();
    Sleep(1000);

    int choice = -1; // random for first run

    while (choice != 0)
    {
        choice = adminMenu(adminIDs[adminIndex]);

        if (choice == 1)
            customerManagementOperations(maxCustomers);
        else if (choice == 2)
            productCatalogueOperations(maxProducts);
        else if (choice == 3)
            transactionManagementOperations(maxCustomers, maxProducts, maxTransactions);
        else if (choice == 4)
            adminLoyaltyOverview(maxCustomers);
        else if (choice == 5)
            feedbackManagement();
        else if (choice == 6)
            adminNoticeBoard();
        else if (choice == 7)
            adminManagementOperations(maxAdmins);
        else if (choice == 0)
        {
            cout << YELLOW() << "\nSigning out..." << RESET();
            Sleep(700);
        }
        else
        {
            cout << RED() << "\n\tInvalid choice...Press any key to continue!" << RESET();
            getch();
        }
    }
}

string getField(string record, int fieldNo)
{
    string field = "";
    int barCount = 1;

    for (int i = 0; i < static_cast<int>(record.length()); i++)
    {
        if (record[i] == '|')
        {
            barCount++;
        }
        else if (barCount == fieldNo)
        {
            field += record[i];
        }
    }

    return field;
}

int loadCustomers(string customerIDs[], string usernames[], string passwords[], string statuses[], int points[], int maxCustomers)
{
    string record;
    int customerCount = 0;
    fstream file;

    file.open("customers.txt", ios::in);

    while (getline(file, record))
    {
        if (record == "")
            continue;

        if (customerCount >= maxCustomers)
            break;

        customerIDs[customerCount] = getField(record, 1);
        usernames[customerCount] = getField(record, 2);
        passwords[customerCount] = getField(record, 3);
        statuses[customerCount] = getField(record, 4);

        string savedPoints = getField(record, 5);

        if (savedPoints == "")
            points[customerCount] = 0;
        else
            points[customerCount] = stoi(savedPoints);

        customerCount++;
    }

    file.close();
    return customerCount;
}

int loadAdmins(string adminIDs[], string adminUserNames[], string adminPasswords[], string adminStatuses[], int maxAdmins)
{
    string record;
    int adminCount = 0;
    fstream file;

    file.open("admins.txt", ios::in);

    while (getline(file, record))
    {
        if (record == "")
            continue;

        if (adminCount >= maxAdmins)
            break;

        adminIDs[adminCount] = getField(record, 1);
        adminUserNames[adminCount] = getField(record, 2);
        adminPasswords[adminCount] = getField(record, 3);
        adminStatuses[adminCount] = getField(record, 4);

        adminCount++;
    }

    file.close();
    return adminCount;
}

bool userNameCheck(string usernames[], int count, string username)
{
    for (int i = 0; i < count; i++)
    {
        if (usernames[i] == username)
            return true;
    }
    return false;
}

string generateCustomerID(int customerCount)
{
    int id = customerCount + 1;
    string customerID = "CUST";

    if (id < 10)
        customerID += "000";
    else if (id < 100)
        customerID += "00";
    else if (id < 1000)
        customerID += "0";

    customerID += to_string(id);
    return customerID;
}

string generateAdminID(int adminCount)
{
    int id = adminCount + 1;
    string adminID = "ADM";

    if (id < 10)
        adminID += "000";
    else if (id < 100)
        adminID += "00";
    else if (id < 1000)
        adminID += "0";

    adminID += to_string(id);
    return adminID;
}

void adminManagementOperations(int maxAdmins)
{
    int choice = -1;

    while (choice != 0)
    {
        choice = adminManagement();

        if (choice == 1)
            adminSignUp(maxAdmins);
        else if (choice == 2)
            viewAllAdmins(maxAdmins);
        else if (choice == 0)
        {
            cout << YELLOW() << "\nReturning to Admin Dashboard..." << RESET();
            Sleep(700);
        }
        else
        {
            cout << RED() << "\nInvalid choice...Press any key to continue!" << RESET();
            getch();
        }
    }
}

void viewAllAdmins(int maxAdmins)
{
    system("cls");
    mainHeader();

    allAdminsHeader();

    string adminIDs[50];
    string adminUserNames[50];
    string adminPasswords[50];
    string adminStatuses[50];

    int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

    if (adminCount == 0)
    {
        cout << YELLOW() << "\n\tNo admin records found." << RESET();
    }
    else
    {
        cout << WHITE() << "\n\tAdmin ID\tUsername\tStatus\n";
        cout << CYAN() << "\t------------------------------------------------\n"
             << RESET();

        for (int i = 0; i < adminCount; i++)
        {
            cout << YELLOW() << "\t" << adminIDs[i] << RESET() << WHITE() << "\t\t"
                 << adminUserNames[i] << "\t\t" << RESET()
                 << (adminStatuses[i] == "Active" ? GREEN() : RED()) << adminStatuses[i] << RESET() << endl;
        }
    }

    cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
    getch();
}

void customerManagementOperations(int maxCustomers)
{
    int choice = -1;

    while (choice != 0)
    {
        choice = customerManagement();

        if (choice == 1)
            viewAllCustomers(maxCustomers);
        else if (choice == 2)
            searchCustomer(maxCustomers);
        else if (choice == 3)
            changeCustomerStatus(maxCustomers);
        else if (choice == 0)
        {
            cout << YELLOW() << "\nReturning to Admin Dashboard..." << RESET();
            Sleep(700);
        }
        else
        {
            cout << RED() << "\nInvalid choice...Press any key to continue!" << RESET();
            getch();
        }
    }
}

void viewAllCustomers(int maxCustomers)
{
    system("cls");
    mainHeader();

    allCustomersHeader();

    string customerIDs[1000];
    string usernames[1000];
    string passwords[1000];
    string statuses[1000];
    int points[1000];

    int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

    if (customerCount == 0)
    {
        cout << YELLOW() << "\n\tNo customer records found." << RESET();
    }
    else
    {
        cout << WHITE() << "\n\tCustomer ID\tUsername\tStatus\tPoints\n";
        cout << CYAN() << "\t------------------------------------------------\n"
             << RESET();

        for (int i = 0; i < customerCount; i++)
        {
            cout << YELLOW() << "\t" << customerIDs[i] << RESET() << WHITE() << "\t"
                 << usernames[i] << "\t\t" << RESET()
                 << (statuses[i] == "Active" ? GREEN() : RED()) << statuses[i] << RESET()
                 << YELLOW() << "\t" << points[i] << RESET() << endl;
        }
    }

    cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
    getch();
}

void searchCustomer(int maxCustomers)
{
    system("cls");
    mainHeader();

    searchCustomerHeader();

    string customerIDs[1000];
    string usernames[1000];
    string passwords[1000];
    string statuses[1000];
    int points[1000];

    int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

    if (customerCount == 0)
    {
        cout << YELLOW() << "\n\tNo customer records found." << RESET();
    }
    else
    {
        string searchID;
        int customerIndex = -1;

        cout << WHITE() << "\n\tEnter Customer ID: " << RESET();
        cin >> searchID;

        for (int i = 0; i < customerCount; i++)
        {
            if (customerIDs[i] == searchID)
            {
                customerIndex = i;
                break;
            }
        }

        if (customerIndex == -1)
        {
            cout << RED() << "\n\tCustomer not found!" << RESET();
        }
        else
        {
            cout << GREEN() << "\n\tCustomer Found!" << RESET();
            cout << WHITE() << "\n\n\tCustomer ID : " << RESET() << YELLOW() << customerIDs[customerIndex] << RESET();
            cout << WHITE() << "\n\tUsername    : " << RESET() << YELLOW() << usernames[customerIndex] << RESET();
            cout << WHITE() << "\n\tStatus      : " << RESET()
                 << (statuses[customerIndex] == "Active" ? GREEN() : RED()) << statuses[customerIndex] << RESET();
            cout << WHITE() << "\n\tPoints      : " << RESET() << YELLOW() << points[customerIndex] << RESET();
        }
    }

    cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
    getch();
}

void changeCustomerStatus(int maxCustomers)
{
    system("cls");
    mainHeader();

    changeCustomerStatusHeader();

    string customerIDs[1000];
    string usernames[1000];
    string passwords[1000];
    string statuses[1000];
    int points[1000];

    int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

    if (customerCount == 0)
    {
        cout << YELLOW() << "\n\tNo customer records found." << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    string searchID;
    int customerIndex = -1;

    cout << WHITE() << "\n\tEnter Customer ID: " << RESET();
    cin >> searchID;

    for (int i = 0; i < customerCount; i++)
    {
        if (customerIDs[i] == searchID)
        {
            customerIndex = i;
            break;
        }
    }

    if (customerIndex == -1)
    {
        cout << RED() << "\n\tCustomer not found!" << RESET();
        getch();
        return;
    }

    cout << WHITE() << "\n\tCustomer ID : " << RESET() << YELLOW() << customerIDs[customerIndex] << RESET();
    cout << WHITE() << "\n\tUsername    : " << RESET() << YELLOW() << usernames[customerIndex] << RESET();
    cout << WHITE() << "\n\tCurrent Status: " << RESET()
         << (statuses[customerIndex] == "Active" ? GREEN() : RED()) << statuses[customerIndex] << RESET();

    if (statuses[customerIndex] == "Active")
        statuses[customerIndex] = "Inactive";
    else
        statuses[customerIndex] = "Active";

    fstream file;
    file.open("customers.txt", ios::out);

    for (int i = 0; i < customerCount; i++)
    {
        file << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << statuses[i] << "|" << points[i] << endl;
    }

    file.close();

    cout << WHITE() << "\n\n\tNew Status: " << RESET()
         << (statuses[customerIndex] == "Active" ? GREEN() : RED()) << statuses[customerIndex] << RESET();

    cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
    getch();
}

void productCatalogueOperations(int maxProducts)
{
    int choice = -1;

    while (choice != 0)
    {
        choice = productCatalogue();

        if (choice == 1)
            addProduct(maxProducts);
        else if (choice == 2)
            viewAllProducts(maxProducts);
        else if (choice == 3)
            searchProduct(maxProducts);
        else if (choice == 4)
            changeProductStatus(maxProducts);
        else if (choice == 0)
        {
            cout << YELLOW() << "\n\tReturning to Admin Dashboard..." << RESET();
            Sleep(700);
        }
        else
        {
            cout << RED() << "\n\tInvalid choice! Press any key to continue." << RESET();
            getch();
        }
    }
}

int loadProducts(int maxProducts, string productIDs[], string productNames[], double productPrices[], string productStatuses[])
{
    string record;
    int productCount = 0;
    fstream file;

    file.open("products.txt", ios::in);

    while (getline(file, record))
    {
        if (record == "")
            continue;

        if (productCount >= maxProducts)
            break;

        productIDs[productCount] = getField(record, 1);
        productNames[productCount] = getField(record, 2);
        productPrices[productCount] = stod(getField(record, 3));
        productStatuses[productCount] = getField(record, 4);

        productCount++;
    }

    file.close();
    return productCount;
}

string generateProductID(int productCount)
{
    int id = productCount + 1;
    string productID = "PRD";

    if (id < 10)
        productID += "000";
    else if (id < 100)
        productID += "00";
    else if (id < 1000)
        productID += "0";

    productID += to_string(id);
    return productID;
}

void addProduct(int maxProducts)
{
    string productIDs[200];
    string productNames[200];
    double productPrices[200];
    string productStatuses[200];

    int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

    if (productCount >= maxProducts)
    {
        cout << RED() << "\nProduct limit reached!" << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    string productName;
    double productPrice;

    cout << WHITE() << "\nEnter Product Name: " << RESET();
    getline(cin, productName);

    if (productName == "")
    {
        cout << RED() << "\nProduct name cannot be empty!" << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    cout << WHITE() << "Enter Product Price: " << RESET();
    if (!(cin >> productPrice))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << RED() << "\nInvalid price. Please enter a numeric value." << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }
    cin.ignore(1000, '\n');

    if (productPrice <= 0)
    {
        cout << RED() << "\nProduct price must be greater than zero!" << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    string productID = generateProductID(productCount);

    fstream file;
    file.open("products.txt", ios::app);

    file << productID << "|" << productName << "|" << productPrice << "|Active" << endl;

    file.close();

    cout << GREEN() << "\nProduct added successfully!" << RESET();
    cout << WHITE() << "\nGenerated Product ID: " << RESET() << YELLOW() << productID << RESET();
    cout << WHITE() << "\n\nPress any key to continue..." << RESET();
    getch();
}

void viewAllProducts(int maxProducts)
{
    system("cls");
    mainHeader();

    allProductsHeader();

    string productIDs[200];
    string productNames[200];
    double productPrices[200];
    string productStatuses[200];

    int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

    if (productCount == 0)
    {
        cout << YELLOW() << "\nNo products found!" << RESET();
    }
    else
    {
        for (int i = 0; i < productCount; i++)
        {
            cout << WHITE() << "\nProduct ID: " << RESET() << YELLOW() << productIDs[i] << RESET();
            cout << WHITE() << "\nName: " << RESET() << productNames[i];
            cout << WHITE() << "\nPrice: Rs. " << RESET() << YELLOW() << productPrices[i] << RESET();
            cout << WHITE() << "\nStatus: " << RESET() << (productStatuses[i] == "Active" ? GREEN() : RED()) << productStatuses[i] << RESET();
            cout << CYAN() << "\n---------------------------------------" << RESET();
        }
    }

    cout << WHITE() << "\n\nPress any key to return..." << RESET();
    getch();
}

void searchProduct(int maxProducts)
{
    system("cls");
    mainHeader();

    searchProductHeader();

    string productIDs[200];
    string productNames[200];
    double productPrices[200];
    string productStatuses[200];

    int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

    if (productCount == 0)
    {
        cout << YELLOW() << "\n\tNo products found!" << RESET();
    }
    else
    {
        string searchID;
        int productIndex = -1;

        cout << WHITE() << "\n\tEnter Product ID: " << RESET();
        getline(cin, searchID);

        for (int i = 0; i < productCount; i++)
        {
            if (productIDs[i] == searchID)
            {
                productIndex = i;
                break;
            }
        }

        if (productIndex == -1)
        {
            cout << RED() << "\n\tProduct not found!" << RESET();
        }
        else
        {
            cout << GREEN() << "\n\tProduct Found!" << RESET();
            cout << WHITE() << "\n\n\tProduct ID : " << RESET() << YELLOW() << productIDs[productIndex] << RESET();
            cout << WHITE() << "\n\tName       : " << RESET() << productNames[productIndex];
            cout << WHITE() << "\n\tPrice      : " << RESET() << YELLOW() << productPrices[productIndex] << RESET();
            cout << WHITE() << "\n\tStatus     : " << RESET()
                 << (productStatuses[productIndex] == "Active" ? GREEN() : RED()) << productStatuses[productIndex] << RESET();
        }
    }

    cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
    getch();
}

void changeProductStatus(int maxProducts)
{
    system("cls");
    mainHeader();

    changeProductStatusHeader();

    string productIDs[200];
    string productNames[200];
    double productPrices[200];
    string productStatuses[200];

    int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

    if (productCount == 0)
    {
        cout << YELLOW() << "\n\tNo product records found." << RESET();
        cout << WHITE() << "\nPress any key to return..." << RESET();
        getch();
        return;
    }

    string searchID;
    int productIndex = -1;

    cout << WHITE() << "\n\tEnter Product ID: " << RESET();
    cin >> searchID;

    for (int i = 0; i < productCount; i++)
    {
        if (productIDs[i] == searchID)
        {
            productIndex = i;
            break;
        }
    }

    if (productIndex == -1)
    {
        cout << RED() << "\n\tProduct not found!" << RESET();
        getch();
        return;
    }

    cout << WHITE() << "\n\tProduct ID : " << RESET() << YELLOW() << productIDs[productIndex] << RESET();
    cout << WHITE() << "\n\tProduct Name : " << RESET() << productNames[productIndex];
    cout << WHITE() << "\n\tCurrent Status: " << RESET()
         << (productStatuses[productIndex] == "Active" ? GREEN() : RED()) << productStatuses[productIndex] << RESET();

    if (productStatuses[productIndex] == "Active")
        productStatuses[productIndex] = "Inactive";
    else
        productStatuses[productIndex] = "Active";

    fstream file;
    file.open("products.txt", ios::out);

    for (int i = 0; i < productCount; i++)
    {
        file << productIDs[i] << "|" << productNames[i] << "|" << productPrices[i] << "|" << productStatuses[i] << endl;
    }

    file.close();

    cout << WHITE() << "\n\n\tNew Status: " << RESET()
         << (productStatuses[productIndex] == "Active" ? GREEN() : RED()) << productStatuses[productIndex] << RESET();

    cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
    getch();
}

void transactionManagementOperations(int maxCustomers, int maxProducts, int maxTransactions)
{
    int choice = -1;

    while (choice != 0)
    {
        choice = transactionManagement();

        if (choice == 1)
            viewAllTransactions(maxTransactions);
        else if (choice == 2)
            searchTransaction(maxTransactions);
        else if (choice == 3)
            addCustomerPurchase(maxCustomers, maxProducts, maxTransactions);
        else if (choice == 0)
        {
            cout << YELLOW() << "\n\tReturning to Admin Dashboard..." << RESET();
            Sleep(700);
        }
        else
        {
            cout << RED() << "\n\tInvalid choice! Press any key to continue." << RESET();
            getch();
        }
    }
}

int loadTransactions(int maxTransactions, string purchaseIDs[], string customerIDs[], string productIDs[], int quantities[], double unitPrices[], double totalAmounts[])
{
    fstream file;
    file.open("transactions.txt", ios::in);

    string record;
    int transactionCount = 0;

    while (getline(file, record))
    {
        if (record == "")
            continue;

        if (transactionCount >= maxTransactions)
            break;

        purchaseIDs[transactionCount] = getField(record, 1);
        customerIDs[transactionCount] = getField(record, 2);
        productIDs[transactionCount] = getField(record, 3);
        quantities[transactionCount] = stoi(getField(record, 4));
        unitPrices[transactionCount] = stod(getField(record, 5));
        totalAmounts[transactionCount] = stod(getField(record, 6));

        transactionCount++;
    }

    file.close();
    return transactionCount;
}

string generatePurchaseID(int transactionCount)
{
    string purchaseID = "PUR";
    int nextID = transactionCount + 1;

    if (nextID < 10)
        purchaseID += "000";
    else if (nextID < 100)
        purchaseID += "00";
    else if (nextID < 1000)
        purchaseID += "0";

    purchaseID += to_string(nextID);
    return purchaseID;
}

void addCustomerPurchase(int maxCustomers, int maxProducts, int maxTransactions)
{
    string customerIDs[1000], usernames[1000], passwords[1000], customerStatuses[1000];
    int points[1000];

    string productIDs[200], productNames[200], productStatuses[200];
    double productPrices[200];

    string purchaseIDs[1000], transactionCustomerIDs[1000], transactionProductIDs[1000];
    int quantities[1000];
    double unitPrices[1000], totalAmounts[1000];

    int customerCount = loadCustomers(customerIDs, usernames, passwords, customerStatuses, points, maxCustomers);
    int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);
    int transactionCount = loadTransactions(maxTransactions, purchaseIDs, transactionCustomerIDs, transactionProductIDs, quantities, unitPrices, totalAmounts);

    if (transactionCount >= maxTransactions)
    {
        cout << RED() << "\nTransaction storage is full!" << RESET();
        getch();
        return;
    }

    string customerID, productID;
    int customerIndex = -1, productIndex = -1;

    cout << WHITE() << "\nEnter Customer ID: " << RESET();
    cin >> customerID;

    for (int i = 0; i < customerCount; i++)
    {
        if (customerIDs[i] == customerID && customerStatuses[i] == "Active")
        {
            customerIndex = i;
            break;
        }
    }

    if (customerIndex == -1)
    {
        cout << RED() << "\nInvalid or inactive customer!" << RESET();
        getch();
        return;
    }

    cout << WHITE() << "\nEnter Product ID: " << RESET();
    cin >> productID;

    for (int i = 0; i < productCount; i++)
    {
        if (productIDs[i] == productID && productStatuses[i] == "Active")
        {
            productIndex = i;
            break;
        }
    }

    if (productIndex == -1)
    {
        cout << RED() << "\nInvalid or inactive product!" << RESET();
        getch();
        return;
    }

    int quantity;

    cout << WHITE() << "\nEnter Quantity: " << RESET();
    if (!(cin >> quantity))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << RED() << "\nInvalid quantity. Please enter a whole number." << RESET();
        getch();
        return;
    }

    if (quantity <= 0)
    {
        cout << RED() << "\nQuantity must be greater than zero!" << RESET();
        getch();
        return;
    }

    double unitPrice = productPrices[productIndex];
    double totalAmount = unitPrice * quantity;
    int earnedPoints = static_cast<int>(totalAmount / 100);

    points[customerIndex] += earnedPoints;

    string purchaseID = generatePurchaseID(transactionCount);

    fstream file;
    file.open("transactions.txt", ios::app);

    file << purchaseID << "|" << customerID << "|" << productID << "|" << quantity << "|" << unitPrice << "|" << totalAmount << endl;
    file.close();

    fstream customerFile;
    customerFile.open("customers.txt", ios::out);

    for (int i = 0; i < customerCount; i++)
    {
        customerFile << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << customerStatuses[i] << "|" << points[i] << endl;
    }

    customerFile.close();

    cout << GREEN() << "\nPurchase recorded successfully!" << RESET();
    cout << WHITE() << "\nPurchase ID: " << RESET() << YELLOW() << purchaseID << RESET();
    cout << WHITE() << "\nTotal Amount: Rs. " << RESET() << YELLOW() << totalAmount << RESET();
    cout << WHITE() << "\nPoints Earned: " << RESET() << YELLOW() << earnedPoints << RESET();

    cout << WHITE() << "\n\nPress any key to continue..." << RESET();
    getch();
}

int productCatalogue()
{
    system("cls");

    mainHeader();

    int choice;

    productCatalogueHeader();

    cout << WHITE() << "\n\tEnter Here: " << RESET();

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }

    cin.ignore(1000, '\n');
    return choice;
}

void viewAllTransactions(int maxTransactions)
{
    string purchaseIDs[1000], customerIDs[1000];
    string productIDs[1000];

    int quantities[1000];
    double unitPrices[1000], totalAmounts[1000];

    int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

    system("cls");
    mainHeader();

    allTransactionsHeader();

    if (transactionCount == 0)
    {
        cout << YELLOW() << "\nNo transactions found." << RESET();
    }
    else
    {
        for (int i = 0; i < transactionCount; i++)
        {
            cout << WHITE() << "\nPurchase ID: " << RESET() << YELLOW() << purchaseIDs[i] << RESET();
            cout << WHITE() << "\nCustomer ID: " << RESET() << YELLOW() << customerIDs[i] << RESET();
            cout << WHITE() << "\nProduct ID: " << RESET() << YELLOW() << productIDs[i] << RESET();
            cout << WHITE() << "\nQuantity: " << RESET() << YELLOW() << quantities[i] << RESET();
            cout << WHITE() << "\nUnit Price: Rs. " << RESET() << YELLOW() << unitPrices[i] << RESET();
            cout << WHITE() << "\nTotal Amount: Rs. " << RESET() << YELLOW() << totalAmounts[i] << RESET();
            cout << CYAN() << "\n--------------------------------------" << RESET();
        }
    }

    cout << WHITE() << "\n\nPress any key to return..." << RESET();
    getch();
}

void searchTransaction(int maxTransactions)
{
    string purchaseIDs[1000], customerIDs[1000];
    string productIDs[1000];

    int quantities[1000];
    double unitPrices[1000], totalAmounts[1000];

    int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

    system("cls");
    mainHeader();

    searchTransactionHeader();

    if (transactionCount == 0)
    {
        cout << YELLOW() << "\nNo transactions found." << RESET();
        getch();
        return;
    }

    string searchID;
    int transactionIndex = -1;

    cout << WHITE() << "\nEnter Purchase ID: " << RESET();
    cin >> searchID;

    for (int i = 0; i < transactionCount; i++)
    {
        if (purchaseIDs[i] == searchID)
        {
            transactionIndex = i;
            break;
        }
    }

    if (transactionIndex != -1)
    {
        cout << GREEN() << "\nTransaction Found!" << RESET();
        cout << WHITE() << "\nPurchase ID: " << RESET() << YELLOW() << purchaseIDs[transactionIndex] << RESET();
        cout << WHITE() << "\nCustomer ID: " << RESET() << YELLOW() << customerIDs[transactionIndex] << RESET();
        cout << WHITE() << "\nProduct ID: " << RESET() << YELLOW() << productIDs[transactionIndex] << RESET();
        cout << WHITE() << "\nQuantity: " << RESET() << YELLOW() << quantities[transactionIndex] << RESET();
        cout << WHITE() << "\nUnit Price: Rs. " << RESET() << YELLOW() << unitPrices[transactionIndex] << RESET();
        cout << WHITE() << "\nTotal Amount: " << RESET() << YELLOW() << totalAmounts[transactionIndex] << RESET();
    }
    else
    {
        cout << RED() << "\nTransaction not found." << RESET();
    }

    cout << WHITE() << "\n\nPress any key to return..." << RESET();
    getch();
}

void viewCustomerPurchaseHistory(string customerID, int maxTransactions)
{
    system("cls");
    mainHeader();

    purchaseHistoryHeader();

    string purchaseIDs[1000];
    string customerIDs[1000];
    string productIDs[1000];
    int quantities[1000];
    double unitPrices[1000];
    double totalAmounts[1000];

    int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

    bool found = false;

    cout << WHITE() << "\n\nPurchase ID\tProduct ID\tQuantity\tTotal Amount" << RESET();

    for (int i = 0; i < transactionCount; i++)
    {
        if (customerIDs[i] == customerID)
        {
            found = true;
            cout << YELLOW() << "\n" << purchaseIDs[i] << "\t" << productIDs[i] << "\t\t" << quantities[i] << "\t\t" << totalAmounts[i] << RESET();
        }
    }

    if (found == false)
        cout << YELLOW() << "\n\nNo purchase history found!" << RESET();

    cout << WHITE() << "\n\nPress any key to continue..." << RESET();
    getch();
}

void loyaltyRewardsOperations(string customerID, int &customerPoints, int maxCustomers)
{
    int choice = -1;

    while (choice != 0)
    {
        choice = loyaltyRewards();

        if (choice == 1)
            customerLoyaltyOverview(customerPoints);
        else if (choice == 2)
            redeemPoints(customerID, customerPoints, maxCustomers);
        else if (choice == 0)
        {
            cout << YELLOW() << "\nReturning to Customer Dashboard..." << RESET();
            Sleep(700);
        }
        else
        {
            cout << RED() << "\nInvalid choice...Press any key to continue!" << RESET();
            getch();
        }
    }
}

void redeemPoints(string customerID, int &customerPoints, int maxCustomers)
{
    system("cls");
    mainHeader();

    int pointsToRedeem;

    redeemPointsHeader();

    cout << WHITE() << "\nAvailable Points: " << RESET() << YELLOW() << customerPoints << RESET();
    cout << WHITE() << "\nEnter points to redeem: " << RESET();

    if (!(cin >> pointsToRedeem))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << RED() << "\nPlease enter a whole number." << RESET();
        cout << WHITE() << "\n\nPress any key to continue..." << RESET();
        getch();
        return;
    }

    if (pointsToRedeem <= 0)
    {
        cout << RED() << "\nEnter a valid positive amount." << RESET();
    }
    else if (pointsToRedeem > customerPoints)
    {
        cout << RED() << "\nInsufficient loyalty points." << RESET();
    }
    else
    {
        string customerIDs[1000], usernames[1000];
        string passwords[1000], statuses[1000];
        int points[1000];

        int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);
        int customerIndex = -1;

        for (int i = 0; i < customerCount; i++)
        {
            if (customerIDs[i] == customerID)
            {
                customerIndex = i;
                break;
            }
        }

        if (customerIndex != -1)
        {
            points[customerIndex] -= pointsToRedeem;

            fstream customerFile;
            customerFile.open("customers.txt", ios::out);

            for (int i = 0; i < customerCount; i++)
            {
                customerFile << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << statuses[i] << "|" << points[i] << endl;
            }

            customerFile.close();

            customerPoints = points[customerIndex];
            double discount = pointsToRedeem / 10.0;

            cout << GREEN() << "\nPoints redeemed successfully!" << RESET();
            cout << WHITE() << "\nPoints Redeemed: " << RESET() << YELLOW() << pointsToRedeem << RESET();
            cout << WHITE() << "\nDiscount Value: Rs. " << RESET() << YELLOW() << discount << RESET();
            cout << WHITE() << "\nRemaining Points: " << RESET() << YELLOW() << customerPoints << RESET();
        }
        else
        {
            cout << RED() << "\nCustomer record could not be found." << RESET();
        }
    }

    cout << WHITE() << "\n\nPress any key to continue..." << RESET();
    getch();
}

void adminLoyaltyOverview(int maxCustomers)
{
    system("cls");
    mainHeader();

    adminLoyaltyOverviewHeader();

    string customerIDs[1000];
    string usernames[1000];
    string passwords[1000];
    string statuses[1000];
    int points[1000];

    int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);
    int totalPoints = 0;

    if (customerCount == 0)
    {
        cout << YELLOW() << "\nNo customer records found." << RESET();
    }
    else
    {
        cout << WHITE() << "\nCustomer ID\tUsername\tPoints\n";
        cout << CYAN() << "--------------------------------------------------\n" << RESET();

        for (int i = 0; i < customerCount; i++)
        {
            cout << YELLOW() << customerIDs[i] << RESET() << WHITE() << "\t" << usernames[i] << "\t\t" << RESET() << YELLOW() << points[i] << RESET() << endl;

            totalPoints += points[i];
        }

        cout << WHITE() << "\nTotal Customers: " << RESET() << YELLOW() << customerCount << RESET();
        cout << WHITE() << "\nTotal Loyalty Points: " << RESET() << YELLOW() << totalPoints << RESET();
    }

    cout << WHITE() << "\n\nPress any key to return..." << RESET();
    getch();
}

// Menus and headers

void loading()
{

    cout << CYAN();
    cout << "╔══════════════════════════════════════════════════╗\n";
    cout << "║                                                  ║\n";
    cout << "║            ██████╗ ██████╗ ███╗   ███╗           ║\n";
    cout << "║           ██╔════╝ ██╔══██╗████╗ ████║           ║\n";
    cout << "║           ██║      ██████╔╝██╔████╔██║           ║\n";
    cout << "║           ██║      ██╔══██╗██║╚██╔╝██║           ║\n";
    cout << "║           ╚██████╗ ██║  ██║██║ ╚═╝ ██║           ║\n";
    cout << "║            ╚═════╝ ╚═╝  ╚═╝╚═╝     ╚═╝           ║\n";
    cout << "║                                                  ║\n";
    cout << "╠══════════════════════════════════════════════════╣\n";
    cout << "  " << GREEN();
    for (int i = 0; i < 48; i++)
    {
        cout << "█";
        Sleep(25);
    }
    cout << RESET() << "  \n";
}
int mainMenu()
{
    int choice;

    cout << CYAN();
    cout << "╔══════════════════════════════════════════════════╗\n";
    cout << "║                                                  ║\n";
    cout << "║            ██████╗ ██████╗ ███╗   ███╗           ║\n";
    cout << "║           ██╔════╝ ██╔══██╗████╗ ████║           ║\n";
    cout << "║           ██║      ██████╔╝██╔████╔██║           ║\n";
    cout << "║           ██║      ██╔══██╗██║╚██╔╝██║           ║\n";
    cout << "║           ╚██████╗ ██║  ██║██║ ╚═╝ ██║           ║\n";
    cout << "║            ╚═════╝ ╚═╝  ╚═╝╚═╝     ╚═╝           ║\n";
    cout << "║                                                  ║\n";
    cout << "╠══════════════════════════════════════════════════╣\n";
    cout << "║          " << WHITE() << " Relationship Manager" << RESET() << CYAN() << "                   ║\n";
    cout << "║           " << RESET() << WHITE() << "& Integrated Loyalty System" << RESET() << CYAN() << "            ║\n";
    cout << "╚══════════════════════════════════════════════════╝\n" << RESET();

    cout << WHITE();
    cout << YELLOW() << "      [1]" << RESET() << WHITE() << " Customer Sign In                          \n";
    cout << YELLOW() << "      [2]" << RESET() << WHITE() << " Customer Sign Up                          \n";
    cout << YELLOW() << "      [3]" << RESET() << WHITE() << " Admin Sign In                             \n";
    cout << RESET();
    cout << RED() << "      [0]" << RESET() << WHITE() << " Exit                                      \n";
    cout << CYAN() << "════════════════════════════════════════════════════\n" << RESET();

    cout << WHITE() << "\n\tEnter Here: " << RESET();

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }

    cin.ignore(1000, '\n');
    return choice;
}
void mainHeader()
{
    cout << BOLD_CYAN();
    cout << "╭──────────────────────────────────────────────────╮\n";
    cout << "│  ░░░░▒▒▒▒▓▓▓    ▄▀▀ █▀▄ █▀▄▀█    ▓▓▓▒▒▒▒░░░░     │\n";
    cout << "│  ░░░░▒▒▒▒▓▓▓    ▀▄▄ █▀▄ █   █    ▓▓▓▒▒▒▒░░░░     │\n";
    cout << "╰──────────────────────────────────────────────────╯\n";

    cout << RESET();
}

void customerDashboardHeader(string customerID, int customerPoints)
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << "║                                                  ║\n";
    cout << RESET() << BOLD_CYAN() << "║                CUSTOMER DASHBOARD                ║\n" << RESET();
    cout << CYAN() << "║                                                  ║\n";
    cout << "╠══════════════════════════════════════════════════╣\n" << RESET();
    cout << WHITE() << "  ID: " << RESET() << YELLOW() << customerID << RESET() << WHITE() << "  |  Points: " << RESET() << YELLOW() << customerPoints << RESET() << "\n";
    cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
    cout << WHITE();
    cout << CYAN() << "║  " << YELLOW() << "[1]" << WHITE() << " My Profile                                  " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[2]" << WHITE() << " Purchase History                            " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[3]" << WHITE() << " Loyalty & Rewards                           " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[4]" << WHITE() << " Give Feedback                               " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[5]" << WHITE() << " Notice Board                                " << CYAN() << "║\n";
    cout << CYAN() << "║  " << RED() << "[0] Sign Out                                    " << CYAN() << "║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void adminDashboardHeader(string adminID, int totalFeedbacks)
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << "║                                                  ║\n";
    cout << RESET() << BOLD_CYAN() << "║                  ADMIN DASHBOARD                 ║\n" << RESET();
    cout << CYAN() << "║                                                  ║\n";
    cout << "╠══════════════════════════════════════════════════╣\n" << RESET();
    cout << WHITE() << " ID: " << RESET() << YELLOW() << adminID << RESET() << WHITE() << "  |  Total Feedbacks: " << RESET() << YELLOW() << totalFeedbacks << RESET() << "\n";
    cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
    cout << WHITE();
    cout << CYAN() << "║  " << YELLOW() << "[1]" << WHITE() << " Customer Management                         " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[2]" << WHITE() << " Product Catalogue                           " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[3]" << WHITE() << " Transaction Management                      " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[4]" << WHITE() << " Customer Loyalty Overview                   " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[5]" << WHITE() << " Feedback Management                         " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[6]" << WHITE() << " Notice Board                                " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[7]" << WHITE() << " Admin Management                            " << CYAN() << "║\n";
    cout << CYAN() << "║  " << RED() << "[0] Sign Out                                    " << CYAN() << "║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void myProfileHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                    MY PROFILE                    ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void loyaltyRewardsHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                LOYALTY & REWARDS                 ║\n" << RESET();
    cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
    cout << WHITE();
    cout << CYAN() << "║  " << YELLOW() << "[1]" << WHITE() << " My Loyalty Account                         " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[2]" << WHITE() << " Redeem Rewards                             " << CYAN() << "║\n";
    cout << CYAN() << "║  " << RED() << "[0] Back                                         " << CYAN() << "║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void customerManagementHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║               CUSTOMER MANAGEMENT                ║\n" << RESET();
    cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
    cout << WHITE();
    cout << CYAN() << "║  " << YELLOW() << "[1]" << WHITE() << " View All Customers                         " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[2]" << WHITE() << " Search Customer                            " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[3]" << WHITE() << " Activate / Deactivate Customer             " << CYAN() << "║\n";
    cout << CYAN() << "║  " << RED() << "[0] Back                                         " << CYAN() << "║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void publishNoticeHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                PUBLISH NEW NOTICE                ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void transactionManagementHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║              TRANSACTION MANAGEMENT              ║\n" << RESET();
    cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
    cout << WHITE();
    cout << CYAN() << "║  " << YELLOW() << "[1]" << WHITE() << " View All Transactions                      " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[2]" << WHITE() << " Search Transaction                         " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[3]" << WHITE() << " Add Customer Purchase                      " << CYAN() << "║\n";
    cout << CYAN() << "║  " << RED() << "[0] Back                                         " << CYAN() << "║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void adminManagementHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                 ADMIN MANAGEMENT                 ║\n" << RESET();
    cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
    cout << WHITE();
    cout << CYAN() << "║  " << YELLOW() << "[1]" << WHITE() << " Add New Admin                              " << CYAN() << "║\n";
    cout << CYAN() << "║  " << YELLOW() << "[2]" << WHITE() << " View All Admins                            " << CYAN() << "║\n";
    cout << CYAN() << "║  " << RED() << "[0] Back                                         " << CYAN() << "║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void submitFeedbackHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                 SUBMIT FEEDBACK                  ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void noticeBoardHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                   NOTICE BOARD                   ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void customerFeedbackHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                CUSTOMER FEEDBACK                 ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void viewAllFeedbackHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                VIEW ALL FEEDBACK                 ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void deleteFeedbackHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                  DELETE FEEDBACK                 ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void customerSignUpHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                 CUSTOMER SIGN UP                 ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void customerSignInHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                 CUSTOMER SIGN IN                 ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void addAdminHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                  ADD NEW ADMIN                   ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void adminSignInHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                  ADMIN SIGN IN                   ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void allAdminsHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                    ALL ADMINS                    ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void allCustomersHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                  ALL CUSTOMERS                   ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void searchCustomerHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                 SEARCH CUSTOMER                  ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void changeCustomerStatusHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║          ACTIVATE / DEACTIVATE CUSTOMER          ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void allProductsHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                   ALL PRODUCTS                   ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void searchProductHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                  SEARCH PRODUCT                  ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void changeProductStatusHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║          ACTIVATE / DEACTIVATE PRODUCT           ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void productCatalogueHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                  PRODUCT CATALOGUE               ║\n" << RESET();
    cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
    cout << WHITE() << "\n  " << YELLOW() << "[1]" << WHITE() << " Add New Product\n";
    cout << "  " << YELLOW() << "[2]" << WHITE() << " View All Products\n";
    cout << "  " << YELLOW() << "[3]" << WHITE() << " Search Product\n";
    cout << "  " << YELLOW() << "[4]" << WHITE() << " Change Product Status\n";
    cout << RED() << "  [0] Back\n" << RESET();
    cout << CYAN() << "\n╚══════════════════════════════════════════════════╝\n" << RESET();
}

void allTransactionsHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                 ALL TRANSACTIONS                 ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void searchTransactionHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                SEARCH TRANSACTION                ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void purchaseHistoryHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                 PURCHASE HISTORY                 ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void redeemPointsHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                  REDEEM POINTS                   ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void adminLoyaltyOverviewHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║            CUSTOMER LOYALTY OVERVIEW             ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

void customerLoyaltyOverviewHeader()
{
    cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
    cout << RESET() << BOLD_CYAN() << "║                MY LOYALTY ACCOUNT                ║\n" << RESET();
    cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();
}

// Colour functions
string RESET()
{
    return "\033[0m";
}

string CYAN()
{
    return "\033[36m";
}

string BOLD_CYAN()
{
    return "\033[1;36m";
}

string WHITE()
{
    return "\033[37m";
}

string YELLOW()
{
    return "\033[33m";
}

string GREEN()
{
    return "\033[32m";
}

string RED()
{
    return "\033[31m";
}

/*

╔══════════════════════════════════════════════════════════════╗
║                  CUSTOMER RELATIONSHIP MANAGER               ║
║                    & INTEGRATED LOYALTY SYSTEM               ║
╠══════════════════════════════╦═══════════════════════════════╣
║                              ║                               ║
║        MAIN MENU             ║        LATEST NOTICE          ║
║                              ║                               ║
║   1. Customer Sign Up        ║   Wadfadfad adfadfafdafad     ║
║                              ║   prdfadfafadfadvasdf adf     ║
║   2. Customer Sign In        ║   easdadadasdvdadsdfdfaadfa   ║
║                              ║   tasdaasdadasdadadad         ║
║   3. Admin Sign In           ║                               ║
║                              ║                               ║
║   0. Exit                    ║                               ║
║                              ║                               ║
╚══════════════════════════════╩═══════════════════════════════╝

*/
