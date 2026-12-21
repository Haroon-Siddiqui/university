
// #include <iostream>
// #include <fstream>
// #include <conio.h>
// #include <windows.h>
// #include <string>

// using namespace std;

// int mainMenu();
// int userMenu();
// int adminMenu();

// void customerSignUp(int maxCustomers);
// void customerSignIn(int maxCustomers, int maxTransactions);
// void adminSignUp(int maxAdmins);
// void adminSignIn(int maxAdmins, int maxCustomers, int maxProducts, int maxTransactions);

// int myProfile();
// void viewCustomerPurchaseHistory(string customerID, int maxTransactions);
// int loyaltyRewards();

// int customerManagement();
// int productCatalogue();
// int transactionManagement();
// int adminNoticeBoard();
// int adminManagement();

// void offers();
// void giveFeedback();
// void customerNoticeBoard();
// void customerLoyaltyOverview();
// void feedbackManagement();

// void adminManagementOperations(int maxAdmins);
// void adminSignUp(int maxAdmins);
// void viewAllAdmins(int maxAdmins);
// void customerManagementOperations(int maxCustomers);
// void viewAllCustomers(int maxCustomers);
// void searchCustomer(int maxCustomers);
// void changeCustomerStatus(int maxCustomers);
// void productCatalogueOperations(int maxProducts);
// void addProduct(int maxProducts);
// void viewAllProducts(int maxProducts);
// void searchProduct(int maxProducts);
// void changeProductStatus(int maxProducts);
// int loadProducts(int maxProducts, string productIDs[], string productNames[], double productPrices[], string productStatuses[]);
// string generateProductID(int productCount);

// void transactionManagementOperations(int maxCustomers, int maxProducts, int maxTransactions);
// void addCustomerPurchase(int maxCustomers, int maxProducts, int maxTransactions);
// void viewAllTransactions(int maxTransactions);
// void searchTransaction(int maxTransactions);

// int loadTransactions(int maxTransactions, string purchaseIDs[], string customerIDs[], string productIDs[], int quantities[], double unitPrices[], double totalAmounts[]);

// string generatePurchaseID(int transactionCount);

// string getField(string record, int fieldNo);

// int loadCustomers(string customerIDs[], string usernames[], string passwords[], string statuses[], int maxCustomers);

// int loadAdmins(string adminIDs[], string adminUserNames[], string adminPasswords[], string adminStatuses[], int maxAdmins);

// bool userNameCheck(string usernames[], int customerCount, string username);

// string generateCustomerID(int customerCount);
// string generateAdminID(int adminCount);

// int main()
// {
//     SetConsoleOutputCP(CP_UTF8);

//     const int maxCustomers = 1000;
//     const int maxAdmins = 50;
//     const int maxProducts = 200;
//     const int maxTransactions = 1000;

//     int choice;

//     do
//     {
//         system("cls");
//         choice = mainMenu();

//         switch (choice)
//         {
//         case 1:
//             cout << "\nCustomer Sign In selected.";
//             Sleep(700);

//             customerSignIn(maxCustomers, maxTransactions);

//             break;

//         case 2:
//             cout << "\nCustomer Sign Up selected.";
//             Sleep(700);
//             customerSignUp(maxCustomers);
//             break;

//         case 3:
//             cout << "\nAdmin Sign In selected.";
//             Sleep(700);
//             adminSignIn(maxAdmins, maxCustomers, maxProducts, maxPurchases);
//             break;

//         case 0:
//             cout << "\nExiting application...";
//             Sleep(750);
//             break;

//         default:
//             cout << "\nInvalid choice! Press Any key to Continue";
//             getch();
//         }

//     } while (choice != 0);

//     return 0;
// }

// int mainMenu()
// {
//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << "║            ██████╗ ██████╗ ███╗   ███╗           ║\n";
//     cout << "║           ██╔════╝ ██╔══██╗████╗ ████║           ║\n";
//     cout << "║           ██║      ██████╔╝██╔████╔██║           ║\n";
//     cout << "║           ██║      ██╔══██╗██║╚██╔╝██║           ║\n";
//     cout << "║           ╚██████╗ ██║  ██║██║ ╚═╝ ██║           ║\n";
//     cout << "║            ╚═════╝ ╚═╝  ╚═╝╚═╝     ╚═╝           ║\n";
//     cout << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║          Customer Relationship Manager           ║\n";
//     cout << "║           & Integrated Loyalty System            ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";
//     cout << "      [1] Customer Sign In                          \n";
//     cout << "      [2] Customer Sign Up                          \n";
//     cout << "      [3] Admin Sign In                             \n";
//     cout << "      [0] Exit                                      \n";
//     cout << "════════════════════════════════════════════════════\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int userMenu()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << "║                CUSTOMER DASHBOARD                ║\n";
//     cout << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  ID #0000  |  Tier: New  |  Notices: 0           ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] My Profile                                  ║\n";
//     cout << "║  [2] Purchase History                            ║\n";
//     cout << "║  [3] Loyalty & Rewards                           ║\n";
//     cout << "║  [4] Give Feedback                               ║\n";
//     cout << "║  [5] Notice Board                                ║\n";
//     cout << "║  [0] Sign Out                                    ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int adminMenu()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << "║                  ADMIN DASHBOARD                 ║\n";
//     cout << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  ID #0000  |  Total Feedbacks: 0                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] Customer Management                         ║\n";
//     cout << "║  [2] Product Catalogue                           ║\n";
//     cout << "║  [3] Transaction Management                      ║\n";
//     cout << "║  [4] Customer Loyalty Overview                   ║\n";
//     cout << "║  [5] Feedback Management                         ║\n";
//     cout << "║  [6] Notice Board                                ║\n";
//     cout << "║  [7] Admin Management                            ║\n";
//     cout << "║  [0] Sign Out                                    ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int myProfile()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                    MY PROFILE                    ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  Customer ID : CUST0001                          ║\n";
//     cout << "║  Username    : johndoe                           ║\n";
//     cout << "║  Joined      : 2026-12-19                        ║\n";
//     cout << "║  Tier        : New                               ║\n";
//     cout << "║  Points      : 150.50                            ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] Update Profile                              ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int loyaltyRewards()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                LOYALTY & REWARDS                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] My Loyalty Account                          ║\n";
//     cout << "║  [2] Redeem Rewards                              ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }
// int customerManagement()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                CUSTOMER MANAGEMENT               ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] View All Customers                          ║\n";
//     cout << "║  [2] Search Customer                             ║\n";
//     cout << "║  [3] Activate / Deactivate Customer              ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int productCatalogue()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 PRODUCT CATALOGUE                ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] Add Product                                 ║\n";
//     cout << "║  [2] View All Products                           ║\n";
//     cout << "║  [3] Search Product                              ║\n";
//     cout << "║  [4] Activate / Deactivate Product               ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int transactionManagement()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║               TRANSACTION MANAGEMENT             ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] View All Transactions                       ║\n";
//     cout << "║  [2] Search Transaction                          ║\n";
//     cout << "║  [3] Add Customer Purchase                       ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int adminNoticeBoard()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                   NOTICE BOARD                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] Publish New Notice                          ║\n";
//     cout << "║  [2] View All Notices                            ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int adminManagement()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  ADMIN MANAGEMENT                ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] Add New Admin                               ║\n";
//     cout << "║  [2] View All Admins                             ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void offers()
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 AVAILABLE OFFERS                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     cout << "\nPress any key to return...";
//     getch();
// }

// void giveFeedback()
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                   GIVE FEEDBACK                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     cout << "\nFeedback submitted successfully!\n";
//     cout << "\nPress any key to return...";
//     getch();
// }

// void customerNoticeBoard()
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                   NOTICE BOARD                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     cout << "\nPress any key to return...";
//     getch();
// }

// void customerLoyaltyOverview()
// {
//     system("cls");

//     cout << "╔════════════════════════════════════════════════════════════╗\n";
//     cout << "║                  CUSTOMER LOYALTY OVERVIEW                 ║\n";
//     cout << "╠════════════════════════════════════════════════════════════╣\n";

//     cout << "\nPress any key to return...";
//     getch();
// }

// void feedbackManagement()
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                FEEDBACK MANAGEMENT               ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     cout << "\nPress any key to return...";
//     getch();
// }
// void customerSignUp(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 CUSTOMER SIGN UP                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, maxCustomers);

//     if (customerCount >= maxCustomers)
//     {
//         cout << "\n\tCustomer registration limit reached!";
//         getch();
//         return;
//     }

//     string username, password;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     while (userNameCheck(usernames, customerCount, username))
//     {
//         cout << "\n\tUsername already taken! Try another: ";
//         cin >> username;
//     }

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     string customerID = generateCustomerID(customerCount);

//     fstream file;
//     file.open("customers.txt", ios::app);

//     file << customerID << "|" << username << "|" << password << "|" << "Active" << endl;

//     file.close();

//     cout << "\nRegistration successful!";
//     cout << "\nYour Customer ID is: " << customerID;
//     cout << "\n\nPress any key to continue!";
//     getch();
// }

// void customerSignIn(int maxCustomers, int maxTransactions)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 CUSTOMER SIGN IN                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, maxCustomers);

//     string username, password;
//     int customerIndex = -1;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (usernames[i] == username)
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << "\nUsername not found!";
//         getch();
//         return;
//     }

//     if (passwords[customerIndex] != password)
//     {
//         cout << "\nIncorrect password!";
//         getch();
//         return;
//     }

//     if (statuses[customerIndex] == "Inactive")
//     {
//         cout << "\nYour account is inactive!";
//         getch();
//         return;
//     }

//     cout << "\nLogin successful!";
//     Sleep(700);

//     int choice = -1; // RANDOM FOR 1ST loop

//     while (choice != 0)
//     {
//         choice = userMenu();

//         if (choice == 1)
//             myProfile();

//         else if (choice == 2)
//             viewCustomerPurchaseHistory(customerIDs[customerIndex], maxTransactions);

//         else if (choice == 3)
//             loyaltyRewards();

//         else if (choice == 4)
//             giveFeedback();

//         else if (choice == 5)
//             customerNoticeBoard();

//         else if (choice == 0)
//         {
//             cout << "\nSigning out...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void adminSignUp(int maxAdmins)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  Add New Admin                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string adminIDs[maxAdmins];
//     string adminUserNames[maxAdmins];
//     string adminPasswords[maxAdmins];
//     string adminStatuses[maxAdmins];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     if (adminCount >= maxAdmins)
//     {
//         cout << "\n\tAdmin registration limit reached!";
//         getch();
//         return;
//     }

//     string username, password;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     while (userNameCheck(adminUserNames, adminCount, username))
//     {
//         cout << "\n\tUsername already taken! Try another: ";
//         cin >> username;
//     }

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     string adminID = generateAdminID(adminCount);

//     fstream file;
//     file.open("admins.txt", ios::app);

//     file << adminID << "|" << username << "|" << password << "|" << "Active" << endl;

//     file.close();

//     cout << "\nRegistration successful!";
//     cout << "\nYour Admin ID is: " << adminID;
//     cout << "\n\nPress any key to continue!";
//     getch();
// }
// void adminSignIn(int maxAdmins, int maxCustomers, int maxProducts, int maxPurchases)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  ADMIN SIGN IN                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string adminIDs[maxAdmins];
//     string adminUserNames[maxAdmins];
//     string adminPasswords[maxAdmins];
//     string adminStatuses[maxAdmins];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     string username, password;
//     int adminIndex = -1;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     for (int i = 0; i < adminCount; i++)
//     {
//         if (adminUserNames[i] == username)
//         {
//             adminIndex = i;
//             break;
//         }
//     }

//     if (adminIndex == -1)
//     {
//         cout << "\nUsername not found!";
//         getch();
//         return;
//     }

//     if (adminPasswords[adminIndex] != password)
//     {
//         cout << "\nIncorrect password!";
//         getch();
//         return;
//     }

//     if (adminStatuses[adminIndex] == "Inactive")
//     {
//         cout << "\nAccount is inactive!";
//         getch();
//         return;
//     }

//     cout << "\nLogin successful!";
//     Sleep(1000);

//     int choice = -1; // random for first run

//     while (choice != 0)
//     {
//         choice = adminMenu();

//         if (choice == 1)
//             customerManagementOperations(maxCustomers);
//         else if (choice == 2)
//             productCatalogueOperations(maxProducts);
//         else if (choice == 3)
//             transactionManagementOperations(maxCustomers, maxProducts, maxTransactions);
//         else if (choice == 4)
//             customerLoyaltyOverview();
//         else if (choice == 5)
//             feedbackManagement();
//         else if (choice == 6)
//             adminNoticeBoard();
//         else if (choice == 7)
//             adminManagementOperations(maxAdmins);
//         else if (choice == 0)
//         {
//             cout << "\nSigning out...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// string getField(string record, int fieldNo)
// {
//     string field = "";
//     int barCount = 1;

//     for (int i = 0; i < record.length(); i++)
//     {
//         if (record[i] == '|')
//         {
//             barCount++;
//         }
//         else if (barCount == fieldNo)
//         {
//             field += record[i];
//         }
//     }

//     return field;
// }
// int loadCustomers(string customerIDs[], string usernames[], string passwords[], string statuses[], int maxCustomers)
// {
//     string record;
//     int customerCount = 0;
//     fstream file;

//     file.open("customers.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (customerCount >= maxCustomers)
//         {
//             break;
//         }

//         customerIDs[customerCount] = getField(record, 1);
//         usernames[customerCount] = getField(record, 2);
//         passwords[customerCount] = getField(record, 3);
//         statuses[customerCount] = getField(record, 4);

//         customerCount++;
//     }

//     file.close();

//     return customerCount;
// }
// int loadAdmins(string adminIDs[], string adminUserNames[], string adminPasswords[], string adminStatuses[], int maxAdmins)
// {
//     string record;
//     int adminCount = 0;
//     fstream file;

//     file.open("admins.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (adminCount >= maxAdmins)
//         {
//             break;
//         }

//         adminIDs[adminCount] = getField(record, 1);
//         adminUserNames[adminCount] = getField(record, 2);
//         adminPasswords[adminCount] = getField(record, 3);
//         adminStatuses[adminCount] = getField(record, 4);

//         adminCount++;
//     }

//     file.close();

//     return adminCount;
// }
// bool userNameCheck(string usernames[], int count, string username)
// {
//     for (int i = 0; i < count; i++)
//     {
//         if (usernames[i] == username)
//         {
//             return true;
//         }
//     }
//     return false;
// }
// string generateCustomerID(int customerCount)
// {
//     int id = customerCount + 1;

//     string customerID = "CUST";

//     if (id < 10)
//     {
//         customerID += "000";
//     }
//     else if (id < 100)
//     {
//         customerID += "00";
//     }
//     else if (id < 1000)
//     {
//         customerID += "0";
//     }

//     customerID += to_string(id);

//     return customerID;
// }
// string generateAdminID(int adminCount)
// {
//     int id = adminCount + 1;

//     string adminID = "ADM";

//     if (id < 10)
//     {
//         adminID += "000";
//     }
//     else if (id < 100)
//     {
//         adminID += "00";
//     }
//     else if (id < 1000)
//     {
//         adminID += "0";
//     }

//     adminID += to_string(id);

//     return adminID;
// }

// void adminManagementOperations(int maxAdmins)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = adminManagement();

//         if (choice == 1)
//         {
//             adminSignUp(maxAdmins);
//         }
//         else if (choice == 2)
//         {
//             viewAllAdmins(maxAdmins);
//         }
//         else if (choice == 0)
//         {
//             cout << "\nReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\nInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void viewAllAdmins(int maxAdmins)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  All Admins                      ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string adminIDs[maxAdmins];
//     string adminUserNames[maxAdmins];
//     string adminPasswords[maxAdmins];
//     string adminStatuses[maxAdmins];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     if (adminCount == 0)
//     {
//         cout << "\n\tNo admin records found.";
//     }
//     else
//     {
//         cout << "\n\tAdmin ID\tUsername\tStatus\n";
//         cout << "\t------------------------------------------------\n";

//         for (int i = 0; i < adminCount; i++)
//         {
//             cout << "\t" << adminIDs[i] << "\t\t" << adminUserNames[i] << "\t\t" << adminStatuses[i] << endl;
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void customerManagementOperations(int maxCustomers)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = customerManagement();

//         if (choice == 1)
//         {
//             viewAllCustomers(maxCustomers);
//         }
//         else if (choice == 2)
//         {
//             searchCustomer(maxCustomers);
//         }
//         else if (choice == 3)
//         {
//             changeCustomerStatus(maxCustomers);
//         }
//         else if (choice == 0)
//         {
//             cout << "\nReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\nInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void viewAllCustomers(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 All Customers                    ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << "\n\tNo customer records found.";
//     }
//     else
//     {
//         cout << "\n\tCustomer ID\tUsername\tStatus\n";
//         cout << "\t------------------------------------------------\n";

//         for (int i = 0; i < customerCount; i++)
//         {
//             cout << "\t" << customerIDs[i]<< "\t" << usernames[i]<< "\t\t" << statuses[i] << endl;
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void searchCustomer(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 SEARCH CUSTOMER                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << "\n\tNo customer records found.";
//     }
//     else
//     {
//         string searchID;
//         int customerIndex = -1;

//         cout << "\n\tEnter Customer ID: ";
//         cin >> searchID;

//         for (int i = 0; i < customerCount; i++)
//         {
//             if (customerIDs[i] == searchID)
//             {
//                 customerIndex = i;
//                 break;
//             }
//         }

//         if (customerIndex == -1)
//         {
//             cout << "\n\tCustomer not found!";
//         }
//         else
//         {
//             cout << "\n\tCustomer Found!";
//             cout << "\n\n\tCustomer ID : " << customerIDs[customerIndex];
//             cout << "\n\tUsername    : " << usernames[customerIndex];
//             cout << "\n\tStatus      : " << statuses[customerIndex];
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void changeCustomerStatus(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║           ACTIVATE / DEACTIVATE CUSTOMER         ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << "\n\tNo customer records found.";
//         getch();
//         return;
//     }

//     string searchID;
//     int customerIndex = -1;

//     cout << "\n\tEnter Customer ID: ";
//     cin >> searchID;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (customerIDs[i] == searchID)
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << "\n\tCustomer not found!";
//         getch();
//         return;
//     }

//     cout << "\n\tCustomer ID : " << customerIDs[customerIndex];
//     cout << "\n\tUsername    : " << usernames[customerIndex];
//     cout << "\n\tCurrent Status: " << statuses[customerIndex];

//     if (statuses[customerIndex] == "Active")
//     {
//         statuses[customerIndex] = "Inactive";
//     }
//     else
//     {
//         statuses[customerIndex] = "Active";
//     }

//     fstream file;
    
//     file.open("customers.txt", ios::out);

//     for (int i = 0; i < customerCount; i++)
//     {
//         file << customerIDs[i] << "|"<< usernames[i] << "|"<< passwords[i] << "|"<< statuses[i] << endl;
//     }

//     file.close();

//     cout << "\n\n\tNew Status: " << statuses[customerIndex];

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void productCatalogueOperations(int maxProducts)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = productCatalogue();

//         if (choice == 1)
//             addProduct(maxProducts);
//         else if (choice == 2)
//             viewAllProducts(maxProducts);
//         else if (choice == 3)
//             searchProduct(maxProducts);
//         else if (choice == 4)
//             changeProductStatus(maxProducts);
//         else if (choice == 0)
//         {
//             cout << "\n\tReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice! Press any key to continue.";
//             getch();
//         }
//     }
// }
// int loadProducts(int maxProducts, string productIDs[], string productNames[], double productPrices[], string productStatuses[])
// {
//     string record;
//     int productCount = 0;
//     fstream file;

//     file.open("products.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (productCount >= maxProducts)
//         {
//             break;
//         }

//         productIDs[productCount] = getField(record, 1);
//         productNames[productCount] = getField(record, 2);
//         productPrices[productCount] = stod(getField(record, 3));
//         productStatuses[productCount] = getField(record, 4);

//         productCount++;
//     }

//     file.close();

//     return productCount;
// }
// string generateProductID(int productCount)
// {
//     int id = productCount + 1;

//     string productID = "PRD";

//     if (id < 10)
//     {
//         productID += "000";
//     }
//     else if (id < 100)
//     {
//         productID += "00";
//     }
//     else if (id < 1000)
//     {
//         productID += "0";
//     }

//     productID += to_string(id);

//     return productID;
// }
// void addProduct(int maxProducts)
// {
//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount >= maxProducts)
//     {
//         cout << "\nProduct limit reached!";
//         return;
//     }

//     string productName;
//     double productPrice;

//     cout << "\nEnter Product Name: ";
//     getline(cin, productName);

//     cout << "Enter Product Price: ";
//     cin >> productPrice;
//     cin.ignore();

//     string productID = generateProductID(productCount);

//     fstream file;
//     file.open("products.txt", ios::app);

//     file << productID << "|" << productName << "|" << productPrice << "|Active" << endl;

//     file.close();

//     cout << "\nProduct added successfully!";
//     cout << "\nGenerated Product ID: " << productID;
// }
// void viewAllProducts(int maxProducts)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 All Products                     ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << "\nNo products found!";
//         return;
//     }

//     cout << "\n========== PRODUCT CATALOGUE ==========\n";

//     for (int i = 0; i < productCount; i++)
//     {
//         cout << "\nProduct ID: " << productIDs[i];
//         cout << "\nName: " << productNames[i];
//         cout << "\nPrice: " << productPrices[i];
//         cout << "\nStatus: " << productStatuses[i];
//         cout << "\n---------------------------------------";
//     }
// }
// void searchProduct(int maxProducts)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 SEARCH PRODUCT                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << "\n\tNo products found!";
//     }
//     else
//     {
//         string searchID;
//         int productIndex = -1;

//         cout << "\n\tEnter Product ID: ";
//         getline(cin, searchID);

//         for (int i = 0; i < productCount; i++)
//         {
//             if (productIDs[i] == searchID)
//             {
//                 productIndex = i;
//                 break;
//             }
//         }

//         if (productIndex == -1)
//         {
//             cout << "\n\tProduct not found!";
//         }
//         else
//         {
//             cout << "\n\tProduct Found!";
//             cout << "\n\n\tProduct ID : " << productIDs[productIndex];
//             cout << "\n\tName       : " << productNames[productIndex];
//             cout << "\n\tPrice      : " << productPrices[productIndex];
//             cout << "\n\tStatus     : " << productStatuses[productIndex];
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void changeProductStatus(int maxProducts)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║           ACTIVATE / DEACTIVATE PRODUCT          ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << "\n\tNo product records found.";
//         getch();
//         return;
//     }

//     string searchID;
//     int productIndex = -1;

//     cout << "\n\tEnter Product ID: ";
//     cin >> searchID;

//     for (int i = 0; i < productCount; i++)
//     {
//         if (productIDs[i] == searchID)
//         {
//             productIndex = i;
//             break;
//         }
//     }

//     if (productIndex == -1)
//     {
//         cout << "\n\tProduct not found!";
//         getch();
//         return;
//     }

//     cout << "\n\tProduct ID : " << productIDs[productIndex];
//     cout << "\n\tProduct Name : " << productNames[productIndex];
//     cout << "\n\tCurrent Status: " << productStatuses[productIndex];

//     if (productStatuses[productIndex] == "Active")
//     {
//         productStatuses[productIndex] = "Inactive";
//     }
//     else
//     {
//         productStatuses[productIndex] = "Active";
//     }

//     fstream file;

//     file.open("products.txt", ios::out);

//     for (int i = 0; i < productCount; i++)
//     {
//         file << productIDs[i] << "|" << productNames[i] << "|"  << productPrices[i] << "|" << productStatuses[i] << endl;
//     }

//     file.close();

//     cout << "\n\n\tNew Status: " << productStatuses[productIndex];

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void transactionManagementOperations(int maxCustomers, int maxProducts, int maxTransactions)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = transactionManagement();

//         if (choice == 1)
//         {
//             viewAllTransactions(maxTransactions);
//         }
//         else if (choice == 2)
//         {
//             searchTransaction(maxTransactions);
//         }
//         else if (choice == 3)
//         {
//             addCustomerPurchase(maxCustomers, maxProducts, maxTransactions);
//         }
//         else
//         {
//             continue;       
//         }
//     }
// }
// int loadTransactions(int maxTransactions, string purchaseIDs[], string customerIDs[], string productIDs[], int quantities[], double unitPrices[], double totalAmounts[])
// {
//     fstream file;
//     file.open("transactions.txt", ios::in);

//     string record;
//     int transactionCount = 0;

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (transactionCount >= maxTransactions)
//         {
//             break;
//         }

//         purchaseIDs[transactionCount] = getField(record, 1);
//         customerIDs[transactionCount] = getField(record, 2);
//         productIDs[transactionCount] = getField(record, 3);
//         quantities[transactionCount] = stoi(getField(record, 4));
//         unitPrices[transactionCount] = stod(getField(record, 5));
//         totalAmounts[transactionCount] = stod(getField(record, 6));

//         transactionCount++;
//     }

//     file.close();

//     return transactionCount;
// }
// string generatePurchaseID(int transactionCount)
// {
//     string purchaseID = "PUR";
//     int nextID = transactionCount + 1;

//     if (nextID < 10)
//         purchaseID += "000";

//     else if (nextID < 100)
//         purchaseID += "00";

//     else if (nextID < 1000)
//         purchaseID += "0";

//     purchaseID += to_string(nextID);

//     return purchaseID;
// }
// void addCustomerPurchase(int maxCustomers, int maxProducts, int maxTransactions)
// {
//     string customerIDs[maxCustomers], usernames[maxCustomers], passwords[maxCustomers], customerStatuses[maxCustomers];

//     string productIDs[maxProducts], productNames[maxProducts], productStatuses[maxProducts];
//     double productPrices[maxProducts];

//     string purchaseIDs[maxTransactions], transactionCustomerIDs[maxTransactions], transactionProductIDs[maxTransactions];
//     int quantities[maxTransactions];
//     double unitPrices[maxTransactions], totalAmounts[maxTransactions];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, customerStatuses, maxCustomers);

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, transactionCustomerIDs, transactionProductIDs, quantities, unitPrices, totalAmounts);

//     if (transactionCount >= maxTransactions)
//     {
//         cout << "\nTransaction storage is full!";
//         getch();
//         return;
//     }

//     string customerID, productID;
//     int customerIndex = -1, productIndex = -1;

//     cout << "\nEnter Customer ID: ";
//     cin >> customerID;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (customerIDs[i] == customerID && customerStatuses[i] == "Active")
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << "\nInvalid or inactive customer!";
//         getch();
//         return;
//     }

//     cout << "\nEnter Product ID: ";
//     cin >> productID;

//     for (int i = 0; i < productCount; i++)
//     {
//         if (productIDs[i] == productID && productStatuses[i] == "Active")
//         {
//             productIndex = i;
//             break;
//         }
//     }

//     if (productIndex == -1)
//     {
//         cout << "\nInvalid or inactive product!";
//         getch();
//         return;
//     }

//     int quantity;

//     cout << "\nEnter Quantity: ";
//     cin >> quantity;

//     if (quantity <= 0)
//     {
//         cout << "\nQuantity must be greater than zero!";
//         getch();
//         return;
//     }

//     double unitPrice = productPrices[productIndex];
//     double totalAmount = unitPrice * quantity;

//     string purchaseID = generatePurchaseID(transactionCount);

//     fstream file;
//     file.open("transactions.txt", ios::app);

//     file << purchaseID << "|" << customerID << "|" << productID << "|" << quantity << "|" << unitPrice << "|" << totalAmount << endl;

//     file.close();

//     cout << "\nPurchase recorded successfully!";
//     cout << "\nPurchase ID: " << purchaseID;
//     cout << "\nTotal Amount: " << totalAmount;

//     getch();
// }
// void viewAllTransactions(int maxTransactions)
// {
//     string purchaseIDs[maxTransactions], customerIDs[maxTransactions];
//     string productIDs[maxTransactions];

//     int quantities[maxTransactions];
//     double unitPrices[maxTransactions], totalAmounts[maxTransactions];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     system("cls");

//     cout << "\n========== ALL TRANSACTIONS ==========\n";

//     if (transactionCount == 0)
//     {
//         cout << "\nNo transactions found.";
//     }
//     else
//     {
//         for (int i = 0; i < transactionCount; i++)
//         {
//             cout << "\nPurchase ID: " << purchaseIDs[i];
//             cout << "\nCustomer ID: " << customerIDs[i];
//             cout << "\nProduct ID: " << productIDs[i];
//             cout << "\nQuantity: " << quantities[i];
//             cout << "\nUnit Price: " << unitPrices[i];
//             cout << "\nTotal Amount: " << totalAmounts[i];
//             cout << "\n--------------------------------------";
//         }
//     }

//     getch();
// }
// void searchTransaction(int maxTransactions)
// {
//     string purchaseIDs[maxTransactions], customerIDs[maxTransactions];
//     string productIDs[maxTransactions];

//     int quantities[maxTransactions];
//     double unitPrices[maxTransactions], totalAmounts[maxTransactions];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     system("cls");

//     cout << "\n========== SEARCH TRANSACTION ==========\n";

//     if (transactionCount == 0)
//     {
//         cout << "\nNo transactions found.";
//         getch();
//         return;
//     }

//     string searchID;
//     int transactionIndex = -1;

//     cout << "\nEnter Purchase ID: ";
//     cin >> searchID;

//     for (int i = 0; i < transactionCount; i++)
//     {
//         if (purchaseIDs[i] == searchID)
//         {
//             transactionIndex = i;
//             break;
//         }
//     }

//     if (transactionIndex != -1)
//     {
//         cout << "\nPurchase ID: " << purchaseIDs[transactionIndex];
//         cout << "\nCustomer ID: " << customerIDs[transactionIndex];
//         cout << "\nProduct ID: " << productIDs[transactionIndex];
//         cout << "\nQuantity: " << quantities[transactionIndex];
//         cout << "\nUnit Price: " << unitPrices[transactionIndex];
//         cout << "\nTotal Amount: " << totalAmounts[transactionIndex];
//     }
//     else
//         cout << "\nTransaction not found.";

//     getch();
// }
// void viewCustomerPurchaseHistory(string customerID, int maxTransactions)
// {
//     system("cls");

//     cout << "\n\t========================================";
//     cout << "\n\t          PURCHASE HISTORY";
//     cout << "\n\t========================================";

//     string purchaseIDs[maxTransactions];
//     string customerIDs[maxTransactions];
//     string productIDs[maxTransactions];

//     int quantities[maxTransactions];

//     double unitPrices[maxTransactions];
//     double totalAmounts[maxTransactions];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     bool found = false;

//     cout << "\n\n\tPurchase ID\tProduct ID\tQuantity\tTotal Amount";

//     for (int i = 0; i < transactionCount; i++)
//     {
//         if (customerIDs[i] == customerID)
//         {
//             found = true;

//             cout << "\n\t" << purchaseIDs[i] << "\t" << productIDs[i] << "\t\t" << quantities[i] << "\t\t" << totalAmounts[i];
//         }
//     }
//     if (found == false)
//     {
//         cout << "\n\n\tNo purchase history found!";
//     }
//     cout << "\n\n\tPress any key to continue...";
//     getch();
// }

// //===============================================================================================


// #include <iostream>
// #include <fstream>
// #include <conio.h>
// #include <windows.h>
// #include <string>

// using namespace std;

// int mainMenu();
// int userMenu(string customerID, int customerPoints);
// int adminMenu(string adminID);

// void customerSignUp(int maxCustomers);
// void customerSignIn(int maxCustomers, int maxTransactions);
// void adminSignUp(int maxAdmins);
// void adminSignIn(int maxAdmins, int maxCustomers, int maxProducts, int maxTransactions);

// void myProfile(string customerID, string username, int customerPoints);
// void viewCustomerPurchaseHistory(string customerID, int maxTransactions);
// int loyaltyRewards();

// void adminLoyaltyOverview(int maxCustomers);

// int customerManagement();
// int productCatalogue();
// int transactionManagement();
// void adminNoticeBoard();
// int adminManagement();

// void giveFeedback(string customerID);
// void customerNoticeBoard();
// void customerLoyaltyOverview(int customerPoints);
// void feedbackManagement();

// void adminManagementOperations(int maxAdmins);
// void viewAllAdmins(int maxAdmins);
// void customerManagementOperations(int maxCustomers);
// void viewAllCustomers(int maxCustomers);
// void searchCustomer(int maxCustomers);
// void changeCustomerStatus(int maxCustomers);
// void productCatalogueOperations(int maxProducts);
// void addProduct(int maxProducts);
// void viewAllProducts(int maxProducts);
// void searchProduct(int maxProducts);
// void changeProductStatus(int maxProducts);
// int loadProducts(int maxProducts, string productIDs[], string productNames[], double productPrices[], string productStatuses[]);
// string generateProductID(int productCount);

// void transactionManagementOperations(int maxCustomers, int maxProducts, int maxTransactions);
// void addCustomerPurchase(int maxCustomers, int maxProducts, int maxTransactions);
// void viewAllTransactions(int maxTransactions);
// void searchTransaction(int maxTransactions);

// void loyaltyRewardsOperations(string customerID, int &customerPoints, int maxCustomers);
// void redeemPoints(string customerID, int &customerPoints, int maxCustomers);

// int loadTransactions(int maxTransactions, string purchaseIDs[], string customerIDs[], string productIDs[], int quantities[], double unitPrices[], double totalAmounts[]);

// string generatePurchaseID(int transactionCount);

// string getField(string record, int fieldNo);

// int loadCustomers(string customerIDs[], string usernames[], string passwords[], string statuses[], int points[], int maxCustomers);

// int loadAdmins(string adminIDs[], string adminUserNames[], string adminPasswords[], string adminStatuses[], int maxAdmins);

// bool userNameCheck(string usernames[], int customerCount, string username);

// string generateCustomerID(int customerCount);
// string generateAdminID(int adminCount);

// int main()
// {
//     SetConsoleOutputCP(CP_UTF8);

//     const int maxCustomers = 1000;
//     const int maxAdmins = 50;
//     const int maxProducts = 200;
//     const int maxTransactions = 1000;

//     int choice;

//     do
//     {
//         system("cls");
//         choice = mainMenu();

//         switch (choice)
//         {
//         case 1:
//             cout << "\nCustomer Sign In selected.";
//             Sleep(700);

//             customerSignIn(maxCustomers, maxTransactions);

//             break;

//         case 2:
//             cout << "\nCustomer Sign Up selected.";
//             Sleep(700);
//             customerSignUp(maxCustomers);
//             break;

//         case 3:
//             cout << "\nAdmin Sign In selected.";
//             Sleep(700);
//             adminSignIn(maxAdmins, maxCustomers, maxProducts, maxTransactions);
//             break;

//         case 0:
//             cout << "\nExiting application...";
//             Sleep(750);
//             break;

//         default:
//             cout << "\nInvalid choice! Press Any key to Continue";
//             getch();
//         }

//     } while (choice != 0);

//     return 0;
// }

// int mainMenu()
// {
//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << "║            ██████╗ ██████╗ ███╗   ███╗           ║\n";
//     cout << "║           ██╔════╝ ██╔══██╗████╗ ████║           ║\n";
//     cout << "║           ██║      ██████╔╝██╔████╔██║           ║\n";
//     cout << "║           ██║      ██╔══██╗██║╚██╔╝██║           ║\n";
//     cout << "║           ╚██████╗ ██║  ██║██║ ╚═╝ ██║           ║\n";
//     cout << "║            ╚═════╝ ╚═╝  ╚═╝╚═╝     ╚═╝           ║\n";
//     cout << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║          Customer Relationship Manager           ║\n";
//     cout << "║           & Integrated Loyalty System            ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";
//     cout << "      [1] Customer Sign In                          \n";
//     cout << "      [2] Customer Sign Up                          \n";
//     cout << "      [3] Admin Sign In                             \n";
//     cout << "      [0] Exit                                      \n";
//     cout << "════════════════════════════════════════════════════\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int userMenu(string customerID, int customerPoints)
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << "║                CUSTOMER DASHBOARD                ║\n";
//     cout << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "  ID: " << customerID << "  |  Points: " << customerPoints << endl;
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] My Profile                                  ║\n";
//     cout << "║  [2] Purchase History                            ║\n";
//     cout << "║  [3] Loyalty & Rewards                           ║\n";
//     cout << "║  [4] Give Feedback                               ║\n";
//     cout << "║  [5] Notice Board                                ║\n";
//     cout << "║  [0] Sign Out                                    ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int adminMenu(string adminID)
// {
//     system("cls");

//     int choice;
    
//     fstream feedbackFile;
    
//     feedbackFile.open("feedback.txt", ios::in);

//     string record;
//     int totalFeedbacks = 0;

//     while (getline(feedbackFile, record))
//     {
//         if (record != "")
//             totalFeedbacks++;
//     }

//     feedbackFile.close();



//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << "║                  ADMIN DASHBOARD                 ║\n";
//     cout << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << " ID: " << adminID << "  |  Total Feedbacks: " << totalFeedbacks << endl;
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] Customer Management                         ║\n";
//     cout << "║  [2] Product Catalogue                           ║\n";
//     cout << "║  [3] Transaction Management                      ║\n";
//     cout << "║  [4] Customer Loyalty Overview                   ║\n";
//     cout << "║  [5] Feedback Management                         ║\n";
//     cout << "║  [6] Notice Board                                ║\n";
//     cout << "║  [7] Admin Management                            ║\n";
//     cout << "║  [0] Sign Out                                    ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void myProfile(string customerID, string username, int customerPoints)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                    MY PROFILE                    ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     cout << "\nCustomer ID : " << customerID;
//     cout << "\nUsername    : " << username;
//     cout << "\nPoints      : " << customerPoints;

//     cout << "\n\nPress any key to return...";
//     getch();
// }
// int loyaltyRewards()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                LOYALTY & REWARDS                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] My Loyalty Account                          ║\n";
//     cout << "║  [2] Redeem Rewards                              ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }
// int customerManagement()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                CUSTOMER MANAGEMENT               ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] View All Customers                          ║\n";
//     cout << "║  [2] Search Customer                             ║\n";
//     cout << "║  [3] Activate / Deactivate Customer              ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void adminNoticeBoard()
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                PUBLISH NEW NOTICE                ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string notice;

//     cout << "\nEnter Notice: ";
//     getline(cin, notice);

//     fstream file;
//     file.open("notices.txt", ios::out);

//     file << notice << endl;

//     file.close();

//     cout << "\nNotice published successfully!";

//     cout << "\n\nPress any key to continue...";
//     getch();
// }
// int transactionManagement()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║               TRANSACTION MANAGEMENT             ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] View All Transactions                       ║\n";
//     cout << "║  [2] Search Transaction                          ║\n";
//     cout << "║  [3] Add Customer Purchase                       ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int adminManagement()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  ADMIN MANAGEMENT                ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] Add New Admin                               ║\n";
//     cout << "║  [2] View All Admins                             ║\n";
//     cout << "║  [0] Back                                        ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void giveFeedback(string customerID)
// {
//     system("cls");
//     cout << "\n========== SUBMIT FEEDBACK ==========\n";

//     string feedback;

//     cout << "\nEnter your feedback: ";
//     getline(cin, feedback);

//     fstream feedbackFile;
//     feedbackFile.open("feedback.txt", ios::app);

//     feedbackFile << customerID << "|" << feedback << endl;

//     feedbackFile.close();

//     cout << "\nFeedback submitted successfully!";

//     getch();
// }
// void customerNoticeBoard()
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                   NOTICE BOARD                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     fstream file;
//     file.open("notices.txt", ios::in);

//     string notice;

//     if (getline(file, notice))
//     {
//         cout << "\n" << notice;
//     }
//     else
//     {
//         cout << "\nNo notice available.";
//     }

//     file.close();

//     cout << "\n\nPress any key to return...";
//     getch();
// }

// void customerLoyaltyOverview(int customerPoints)
// {
//     system("cls");

//     cout << "\n========================================";
//     cout << "\n          MY LOYALTY ACCOUNT";
//     cout << "\n========================================";

//     cout << "\n\nAvailable Loyalty Points: " << customerPoints;
//     cout << "\nRedemption Rate: 10 Points = Rs. 1";
//     cout << "\n\n========================================";

//     cout << "\n\nPress any key to return...";
//     getch();
// }
// void feedbackManagement()
// {
//     system("cls");
//     cout << "\n========== CUSTOMER FEEDBACK ==========\n";

//     fstream feedbackFile;
//     feedbackFile.open("feedback.txt", ios::in);

//     string record;

//     if (!getline(feedbackFile, record))
//     {
//         cout << "\nNo feedback available.";
//     }
//     else
//     {
//         do
//         {
//             cout << "\n" << record << endl;

//         } while (getline(feedbackFile, record));
//     }

//     feedbackFile.close();

//     getch();
// }
// void customerSignUp(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 CUSTOMER SIGN UP                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount >= maxCustomers)
//     {
//         cout << "\n\tCustomer registration limit reached!";
//         getch();
//         return;
//     }

//     string username, password;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     while (userNameCheck(usernames, customerCount, username))
//     {
//         cout << "\n\tUsername already taken! Try another: ";
//         cin >> username;
//     }

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     string customerID = generateCustomerID(customerCount);

//     fstream file;
//     file.open("customers.txt", ios::app);

//     file << customerID << "|" << username << "|" << password << "|" << "Active" << "|" << 0 << endl;

//     file.close();

//     cout << "\nRegistration successful!";
//     cout << "\nYour Customer ID is: " << customerID;
//     cout << "\n\nPress any key to continue!";
//     getch();
// }

// void customerSignIn(int maxCustomers, int maxTransactions)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 CUSTOMER SIGN IN                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     string username, password;
//     int customerIndex = -1;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (usernames[i] == username)
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << "\nUsername not found!";
//         getch();
//         return;
//     }

//     if (passwords[customerIndex] != password)
//     {
//         cout << "\nIncorrect password!";
//         getch();
//         return;
//     }

//     if (statuses[customerIndex] == "Inactive")
//     {
//         cout << "\nYour account is inactive!";
//         getch();
//         return;
//     }

//     cout << "\nLogin successful!";
//     Sleep(700);

//     int choice = -1; // RANDOM FOR 1ST loop

//     while (choice != 0)
//     {
//         choice = userMenu(customerIDs[customerIndex], points[customerIndex]);

//         if (choice == 1)
//             myProfile(customerIDs[customerIndex], usernames[customerIndex], points[customerIndex]);

//         else if (choice == 2)
//             viewCustomerPurchaseHistory(customerIDs[customerIndex], maxTransactions);

//         else if (choice == 3)
//             loyaltyRewardsOperations(customerIDs[customerIndex], points[customerIndex], maxCustomers);

//         else if (choice == 4)
//             giveFeedback(customerIDs[customerIndex]);

//         else if (choice == 5)
//             customerNoticeBoard();

//         else if (choice == 0)
//         {
//             cout << "\nSigning out...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void adminSignUp(int maxAdmins)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  Add New Admin                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string adminIDs[maxAdmins];
//     string adminUserNames[maxAdmins];
//     string adminPasswords[maxAdmins];
//     string adminStatuses[maxAdmins];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     if (adminCount >= maxAdmins)
//     {
//         cout << "\n\tAdmin registration limit reached!";
//         getch();
//         return;
//     }

//     string username, password;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     while (userNameCheck(adminUserNames, adminCount, username))
//     {
//         cout << "\n\tUsername already taken! Try another: ";
//         cin >> username;
//     }

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     string adminID = generateAdminID(adminCount);

//     fstream file;
//     file.open("admins.txt", ios::app);

//     file << adminID << "|" << username << "|" << password << "|" << "Active" << endl;

//     file.close();

//     cout << "\nRegistration successful!";
//     cout << "\nYour Admin ID is: " << adminID;
//     cout << "\n\nPress any key to continue!";
//     getch();
// }
// void adminSignIn(int maxAdmins, int maxCustomers, int maxProducts, int maxTransactions)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  ADMIN SIGN IN                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string adminIDs[maxAdmins];
//     string adminUserNames[maxAdmins];
//     string adminPasswords[maxAdmins];
//     string adminStatuses[maxAdmins];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     string username, password;
//     int adminIndex = -1;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     for (int i = 0; i < adminCount; i++)
//     {
//         if (adminUserNames[i] == username)
//         {
//             adminIndex = i;
//             break;
//         }
//     }

//     if (adminIndex == -1)
//     {
//         cout << "\nUsername not found!";
//         getch();
//         return;
//     }

//     if (adminPasswords[adminIndex] != password)
//     {
//         cout << "\nIncorrect password!";
//         getch();
//         return;
//     }

//     if (adminStatuses[adminIndex] == "Inactive")
//     {
//         cout << "\nAccount is inactive!";
//         getch();
//         return;
//     }

//     cout << "\nLogin successful!";
//     Sleep(1000);

//     int choice = -1; // random for first run

//     while (choice != 0)
//     {
//         choice = adminMenu(adminIDs[adminIndex]);

//         if (choice == 1)
//             customerManagementOperations(maxCustomers);
//         else if (choice == 2)
//             productCatalogueOperations(maxProducts);
//         else if (choice == 3)
//             transactionManagementOperations(maxCustomers, maxProducts, maxTransactions);
//         else if (choice == 4)
//             adminLoyaltyOverview(maxCustomers);
//         else if (choice == 5)
//             feedbackManagement();
//         else if (choice == 6)
//             adminNoticeBoard();
//         else if (choice == 7)
//             adminManagementOperations(maxAdmins);
//         else if (choice == 0)
//         {
//             cout << "\nSigning out...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// string getField(string record, int fieldNo)
// {
//     string field = "";
//     int barCount = 1;

//     for (int i = 0; i < static_cast<int>(record.length()); i++)
//     {
//         if (record[i] == '|')
//         {
//             barCount++;
//         }
//         else if (barCount == fieldNo)
//         {
//             field += record[i];
//         }
//     }

//     return field;
// }
// int loadCustomers(string customerIDs[], string usernames[], string passwords[], string statuses[], int points[], int maxCustomers)
// {
//     string record;
//     int customerCount = 0;
//     fstream file;

//     file.open("customers.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (customerCount >= maxCustomers)
//         {
//             break;
//         }

//         customerIDs[customerCount] = getField(record, 1);
//         usernames[customerCount] = getField(record, 2);
//         passwords[customerCount] = getField(record, 3);
//         statuses[customerCount] = getField(record, 4);

//         string savedPoints = getField(record, 5);

//         if (savedPoints == "")
//             points[customerCount] = 0;
//         else
//             points[customerCount] = stoi(savedPoints);

//         customerCount++;
//     }

//     file.close();

//     return customerCount;
// }
// int loadAdmins(string adminIDs[], string adminUserNames[], string adminPasswords[], string adminStatuses[], int maxAdmins)
// {
//     string record;
//     int adminCount = 0;
//     fstream file;

//     file.open("admins.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (adminCount >= maxAdmins)
//         {
//             break;
//         }

//         adminIDs[adminCount] = getField(record, 1);
//         adminUserNames[adminCount] = getField(record, 2);
//         adminPasswords[adminCount] = getField(record, 3);
//         adminStatuses[adminCount] = getField(record, 4);

//         adminCount++;
//     }

//     file.close();

//     return adminCount;
// }
// bool userNameCheck(string usernames[], int count, string username)
// {
//     for (int i = 0; i < count; i++)
//     {
//         if (usernames[i] == username)
//         {
//             return true;
//         }
//     }
//     return false;
// }
// string generateCustomerID(int customerCount)
// {
//     int id = customerCount + 1;

//     string customerID = "CUST";

//     if (id < 10)
//     {
//         customerID += "000";
//     }
//     else if (id < 100)
//     {
//         customerID += "00";
//     }
//     else if (id < 1000)
//     {
//         customerID += "0";
//     }

//     customerID += to_string(id);

//     return customerID;
// }
// string generateAdminID(int adminCount)
// {
//     int id = adminCount + 1;

//     string adminID = "ADM";

//     if (id < 10)
//     {
//         adminID += "000";
//     }
//     else if (id < 100)
//     {
//         adminID += "00";
//     }
//     else if (id < 1000)
//     {
//         adminID += "0";
//     }

//     adminID += to_string(id);

//     return adminID;
// }

// void adminManagementOperations(int maxAdmins)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = adminManagement();

//         if (choice == 1)
//         {
//             adminSignUp(maxAdmins);
//         }
//         else if (choice == 2)
//         {
//             viewAllAdmins(maxAdmins);
//         }
//         else if (choice == 0)
//         {
//             cout << "\nReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\nInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void viewAllAdmins(int maxAdmins)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  All Admins                      ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string adminIDs[maxAdmins];
//     string adminUserNames[maxAdmins];
//     string adminPasswords[maxAdmins];
//     string adminStatuses[maxAdmins];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     if (adminCount == 0)
//     {
//         cout << "\n\tNo admin records found.";
//     }
//     else
//     {
//         cout << "\n\tAdmin ID\tUsername\tStatus\n";
//         cout << "\t------------------------------------------------\n";

//         for (int i = 0; i < adminCount; i++)
//         {
//             cout << "\t" << adminIDs[i] << "\t\t" << adminUserNames[i] << "\t\t" << adminStatuses[i] << endl;
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void customerManagementOperations(int maxCustomers)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = customerManagement();

//         if (choice == 1)
//         {
//             viewAllCustomers(maxCustomers);
//         }
//         else if (choice == 2)
//         {
//             searchCustomer(maxCustomers);
//         }
//         else if (choice == 3)
//         {
//             changeCustomerStatus(maxCustomers);
//         }
//         else if (choice == 0)
//         {
//             cout << "\nReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\nInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void viewAllCustomers(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 All Customers                    ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << "\n\tNo customer records found.";
//     }
//     else
//     {
//         cout << "\n\tCustomer ID\tUsername\tStatus\tPoints\n";
//         cout << "\t------------------------------------------------\n";

//         for (int i = 0; i < customerCount; i++)
//         {
//             cout << "\t" << customerIDs[i] << "\t" << usernames[i] << "\t\t" << statuses[i] << "\t" << points[i] << endl;
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void searchCustomer(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 SEARCH CUSTOMER                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << "\n\tNo customer records found.";
//     }
//     else
//     {
//         string searchID;
//         int customerIndex = -1;

//         cout << "\n\tEnter Customer ID: ";
//         cin >> searchID;

//         for (int i = 0; i < customerCount; i++)
//         {
//             if (customerIDs[i] == searchID)
//             {
//                 customerIndex = i;
//                 break;
//             }
//         }

//         if (customerIndex == -1)
//         {
//             cout << "\n\tCustomer not found!";
//         }
//         else
//         {
//             cout << "\n\tCustomer Found!";
//             cout << "\n\n\tCustomer ID : " << customerIDs[customerIndex];
//             cout << "\n\tUsername    : " << usernames[customerIndex];
//             cout << "\n\tStatus      : " << statuses[customerIndex];
//             cout << "\n\tPoints      : " << points[customerIndex];
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void changeCustomerStatus(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║           ACTIVATE / DEACTIVATE CUSTOMER         ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << "\n\tNo customer records found.";
//         getch();
//         return;
//     }

//     string searchID;
//     int customerIndex = -1;

//     cout << "\n\tEnter Customer ID: ";
//     cin >> searchID;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (customerIDs[i] == searchID)
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << "\n\tCustomer not found!";
//         getch();
//         return;
//     }

//     cout << "\n\tCustomer ID : " << customerIDs[customerIndex];
//     cout << "\n\tUsername    : " << usernames[customerIndex];
//     cout << "\n\tCurrent Status: " << statuses[customerIndex];

//     if (statuses[customerIndex] == "Active")
//     {
//         statuses[customerIndex] = "Inactive";
//     }
//     else
//     {
//         statuses[customerIndex] = "Active";
//     }

//     fstream file;

//     file.open("customers.txt", ios::out);

//     for (int i = 0; i < customerCount; i++)
//     {
//         file << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << statuses[i] << "|" << points[i] << endl;
//     }

//     file.close();

//     cout << "\n\n\tNew Status: " << statuses[customerIndex];

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void productCatalogueOperations(int maxProducts)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = productCatalogue();

//         if (choice == 1)
//             addProduct(maxProducts);
//         else if (choice == 2)
//             viewAllProducts(maxProducts);
//         else if (choice == 3)
//             searchProduct(maxProducts);
//         else if (choice == 4)
//             changeProductStatus(maxProducts);
//         else if (choice == 0)
//         {
//             cout << "\n\tReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice! Press any key to continue.";
//             getch();
//         }
//     }
// }
// int loadProducts(int maxProducts, string productIDs[], string productNames[], double productPrices[], string productStatuses[])
// {
//     string record;
//     int productCount = 0;
//     fstream file;

//     file.open("products.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (productCount >= maxProducts)
//         {
//             break;
//         }

//         productIDs[productCount] = getField(record, 1);
//         productNames[productCount] = getField(record, 2);
//         productPrices[productCount] = stod(getField(record, 3));
//         productStatuses[productCount] = getField(record, 4);

//         productCount++;
//     }

//     file.close();

//     return productCount;
// }
// string generateProductID(int productCount)
// {
//     int id = productCount + 1;

//     string productID = "PRD";

//     if (id < 10)
//     {
//         productID += "000";
//     }
//     else if (id < 100)
//     {
//         productID += "00";
//     }
//     else if (id < 1000)
//     {
//         productID += "0";
//     }

//     productID += to_string(id);

//     return productID;
// }
// void addProduct(int maxProducts)
// {
//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount >= maxProducts)
//     {
//         cout << "\nProduct limit reached!";
//         return;
//     }

//     string productName;
//     double productPrice;

//     cout << "\nEnter Product Name: ";
//     getline(cin, productName);

//     cout << "Enter Product Price: ";
//     cin >> productPrice;
//     cin.ignore();

//     string productID = generateProductID(productCount);

//     fstream file;
//     file.open("products.txt", ios::app);

//     file << productID << "|" << productName << "|" << productPrice << "|Active" << endl;

//     file.close();

//     cout << "\nProduct added successfully!";
//     cout << "\nGenerated Product ID: " << productID;
// }
// void viewAllProducts(int maxProducts)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 All Products                     ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << "\nNo products found!";
//         return;
//     }

//     cout << "\n========== PRODUCT CATALOGUE ==========\n";

//     for (int i = 0; i < productCount; i++)
//     {
//         cout << "\nProduct ID: " << productIDs[i];
//         cout << "\nName: " << productNames[i];
//         cout << "\nPrice: " << productPrices[i];
//         cout << "\nStatus: " << productStatuses[i];
//         cout << "\n---------------------------------------";
//     }
// }
// void searchProduct(int maxProducts)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 SEARCH PRODUCT                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << "\n\tNo products found!";
//     }
//     else
//     {
//         string searchID;
//         int productIndex = -1;

//         cout << "\n\tEnter Product ID: ";
//         getline(cin, searchID);

//         for (int i = 0; i < productCount; i++)
//         {
//             if (productIDs[i] == searchID)
//             {
//                 productIndex = i;
//                 break;
//             }
//         }

//         if (productIndex == -1)
//         {
//             cout << "\n\tProduct not found!";
//         }
//         else
//         {
//             cout << "\n\tProduct Found!";
//             cout << "\n\n\tProduct ID : " << productIDs[productIndex];
//             cout << "\n\tName       : " << productNames[productIndex];
//             cout << "\n\tPrice      : " << productPrices[productIndex];
//             cout << "\n\tStatus     : " << productStatuses[productIndex];
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void changeProductStatus(int maxProducts)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║           ACTIVATE / DEACTIVATE PRODUCT          ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << "\n\tNo product records found.";
//         getch();
//         return;
//     }

//     string searchID;
//     int productIndex = -1;

//     cout << "\n\tEnter Product ID: ";
//     cin >> searchID;

//     for (int i = 0; i < productCount; i++)
//     {
//         if (productIDs[i] == searchID)
//         {
//             productIndex = i;
//             break;
//         }
//     }

//     if (productIndex == -1)
//     {
//         cout << "\n\tProduct not found!";
//         getch();
//         return;
//     }

//     cout << "\n\tProduct ID : " << productIDs[productIndex];
//     cout << "\n\tProduct Name : " << productNames[productIndex];
//     cout << "\n\tCurrent Status: " << productStatuses[productIndex];

//     if (productStatuses[productIndex] == "Active")
//     {
//         productStatuses[productIndex] = "Inactive";
//     }
//     else
//     {
//         productStatuses[productIndex] = "Active";
//     }

//     fstream file;

//     file.open("products.txt", ios::out);

//     for (int i = 0; i < productCount; i++)
//     {
//         file << productIDs[i] << "|" << productNames[i] << "|" << productPrices[i] << "|" << productStatuses[i] << endl;
//     }

//     file.close();

//     cout << "\n\n\tNew Status: " << productStatuses[productIndex];

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void transactionManagementOperations(int maxCustomers, int maxProducts, int maxTransactions)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = transactionManagement();

//         if (choice == 1)
//         {
//             viewAllTransactions(maxTransactions);
//         }
//         else if (choice == 2)
//         {
//             searchTransaction(maxTransactions);
//         }
//         else if (choice == 3)
//         {
//             addCustomerPurchase(maxCustomers, maxProducts, maxTransactions);
//         }
//         else if (choice == 0)
//         {
//             cout << "\n\tReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice! Press any key to continue.";
//             getch();
//         }
//     }
// }
// int loadTransactions(int maxTransactions, string purchaseIDs[], string customerIDs[], string productIDs[], int quantities[], double unitPrices[], double totalAmounts[])
// {
//     fstream file;
//     file.open("transactions.txt", ios::in);

//     string record;
//     int transactionCount = 0;

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (transactionCount >= maxTransactions)
//         {
//             break;
//         }

//         purchaseIDs[transactionCount] = getField(record, 1);
//         customerIDs[transactionCount] = getField(record, 2);
//         productIDs[transactionCount] = getField(record, 3);
//         quantities[transactionCount] = stoi(getField(record, 4));
//         unitPrices[transactionCount] = stod(getField(record, 5));
//         totalAmounts[transactionCount] = stod(getField(record, 6));

//         transactionCount++;
//     }

//     file.close();

//     return transactionCount;
// }
// string generatePurchaseID(int transactionCount)
// {
//     string purchaseID = "PUR";
//     int nextID = transactionCount + 1;

//     if (nextID < 10)
//         purchaseID += "000";

//     else if (nextID < 100)
//         purchaseID += "00";

//     else if (nextID < 1000)
//         purchaseID += "0";

//     purchaseID += to_string(nextID);

//     return purchaseID;
// }
// void addCustomerPurchase(int maxCustomers, int maxProducts, int maxTransactions)
// {
//     string customerIDs[maxCustomers], usernames[maxCustomers], passwords[maxCustomers], customerStatuses[maxCustomers];
//     int points[maxCustomers];

//     string productIDs[maxProducts], productNames[maxProducts], productStatuses[maxProducts];
//     double productPrices[maxProducts];

//     string purchaseIDs[maxTransactions], transactionCustomerIDs[maxTransactions], transactionProductIDs[maxTransactions];
//     int quantities[maxTransactions];
//     double unitPrices[maxTransactions], totalAmounts[maxTransactions];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, customerStatuses, points, maxCustomers);

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, transactionCustomerIDs, transactionProductIDs, quantities, unitPrices, totalAmounts);

//     if (transactionCount >= maxTransactions)
//     {
//         cout << "\nTransaction storage is full!";
//         getch();
//         return;
//     }

//     string customerID, productID;
//     int customerIndex = -1, productIndex = -1;

//     cout << "\nEnter Customer ID: ";
//     cin >> customerID;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (customerIDs[i] == customerID && customerStatuses[i] == "Active")
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << "\nInvalid or inactive customer!";
//         getch();
//         return;
//     }

//     cout << "\nEnter Product ID: ";
//     cin >> productID;

//     for (int i = 0; i < productCount; i++)
//     {
//         if (productIDs[i] == productID && productStatuses[i] == "Active")
//         {
//             productIndex = i;
//             break;
//         }
//     }

//     if (productIndex == -1)
//     {
//         cout << "\nInvalid or inactive product!";
//         getch();
//         return;
//     }

//     int quantity;

//     cout << "\nEnter Quantity: ";
//     cin >> quantity;

//     if (quantity <= 0)
//     {
//         cout << "\nQuantity must be greater than zero!";
//         getch();
//         return;
//     }

//     double unitPrice = productPrices[productIndex];
//     double totalAmount = unitPrice * quantity;

//     int earnedPoints = totalAmount / 100;

//     points[customerIndex] += earnedPoints;

//     string purchaseID = generatePurchaseID(transactionCount);

//     fstream file;
//     file.open("transactions.txt", ios::app);

//     file << purchaseID << "|" << customerID << "|" << productID << "|" << quantity << "|" << unitPrice << "|" << totalAmount << endl;

//     file.close();

//     fstream customerFile;
//     customerFile.open("customers.txt", ios::out);

//     for (int i = 0; i < customerCount; i++)
//     {
//         customerFile << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << customerStatuses[i] << "|" << points[i] << endl;
//     }

//     customerFile.close();

//     cout << "\nPurchase recorded successfully!";
//     cout << "\nPurchase ID: " << purchaseID;
//     cout << "\nTotal Amount: " << totalAmount;

//     getch();
// }
// void viewAllTransactions(int maxTransactions)
// {
//     string purchaseIDs[maxTransactions], customerIDs[maxTransactions];
//     string productIDs[maxTransactions];

//     int quantities[maxTransactions];
//     double unitPrices[maxTransactions], totalAmounts[maxTransactions];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     system("cls");

//     cout << "\n========== ALL TRANSACTIONS ==========\n";

//     if (transactionCount == 0)
//     {
//         cout << "\nNo transactions found.";
//     }
//     else
//     {
//         for (int i = 0; i < transactionCount; i++)
//         {
//             cout << "\nPurchase ID: " << purchaseIDs[i];
//             cout << "\nCustomer ID: " << customerIDs[i];
//             cout << "\nProduct ID: " << productIDs[i];
//             cout << "\nQuantity: " << quantities[i];
//             cout << "\nUnit Price: " << unitPrices[i];
//             cout << "\nTotal Amount: " << totalAmounts[i];
//             cout << "\n--------------------------------------";
//         }
//     }

//     getch();
// }
// void searchTransaction(int maxTransactions)
// {
//     string purchaseIDs[maxTransactions], customerIDs[maxTransactions];
//     string productIDs[maxTransactions];

//     int quantities[maxTransactions];
//     double unitPrices[maxTransactions], totalAmounts[maxTransactions];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     system("cls");

//     cout << "\n========== SEARCH TRANSACTION ==========\n";

//     if (transactionCount == 0)
//     {
//         cout << "\nNo transactions found.";
//         getch();
//         return;
//     }

//     string searchID;
//     int transactionIndex = -1;

//     cout << "\nEnter Purchase ID: ";
//     cin >> searchID;

//     for (int i = 0; i < transactionCount; i++)
//     {
//         if (purchaseIDs[i] == searchID)
//         {
//             transactionIndex = i;
//             break;
//         }
//     }

//     if (transactionIndex != -1)
//     {
//         cout << "\nPurchase ID: " << purchaseIDs[transactionIndex];
//         cout << "\nCustomer ID: " << customerIDs[transactionIndex];
//         cout << "\nProduct ID: " << productIDs[transactionIndex];
//         cout << "\nQuantity: " << quantities[transactionIndex];
//         cout << "\nUnit Price: " << unitPrices[transactionIndex];
//         cout << "\nTotal Amount: " << totalAmounts[transactionIndex];
//     }
//     else
//         cout << "\nTransaction not found.";

//     getch();
// }
// void viewCustomerPurchaseHistory(string customerID, int maxTransactions)
// {
//     system("cls");

//     cout << "\n\t========================================";
//     cout << "\n\t          PURCHASE HISTORY";
//     cout << "\n\t========================================";

//     string purchaseIDs[maxTransactions];
//     string customerIDs[maxTransactions];
//     string productIDs[maxTransactions];

//     int quantities[maxTransactions];

//     double unitPrices[maxTransactions];
//     double totalAmounts[maxTransactions];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     bool found = false;

//     cout << "\n\n\tPurchase ID\tProduct ID\tQuantity\tTotal Amount";

//     for (int i = 0; i < transactionCount; i++)
//     {
//         if (customerIDs[i] == customerID)
//         {
//             found = true;

//             cout << "\n\t" << purchaseIDs[i] << "\t" << productIDs[i] << "\t\t" << quantities[i] << "\t\t" << totalAmounts[i];
//         }
//     }
//     if (found == false)
//     {
//         cout << "\n\n\tNo purchase history found!";
//     }
//     cout << "\n\n\tPress any key to continue...";
//     getch();
// }
// void loyaltyRewardsOperations(string customerID, int &customerPoints, int maxCustomers)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = loyaltyRewards();

//         if (choice == 1)
//             customerLoyaltyOverview(customerPoints);

//         else if (choice == 2)
//         {
//             redeemPoints(customerID, customerPoints, maxCustomers);
//         }

//         else if (choice == 0)
//         {
//             cout << "\nReturning to Customer Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\nInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void redeemPoints(string customerID, int &customerPoints, int maxCustomers)
// {
//     system("cls");

//     int pointsToRedeem;

//     cout << "\n========================================";
//     cout << "\n             REDEEM POINTS";
//     cout << "\n========================================";

//     cout << "\nAvailable Points: " << customerPoints;
//     cout << "\nEnter points to redeem: ";
//     cin >> pointsToRedeem;

//     if (pointsToRedeem <= 0)
//     {
//         cout << "\nEnter a valid positive amount.";
//     }
//     else if (pointsToRedeem > customerPoints)
//     {
//         cout << "\nInsufficient loyalty points.";
//     }
//     else
//     {
//         string customerIDs[maxCustomers], usernames[maxCustomers];
//         string passwords[maxCustomers], statuses[maxCustomers];
//         int points[maxCustomers];

//         int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//         int customerIndex = -1;

//         for (int i = 0; i < customerCount; i++)
//         {
//             if (customerIDs[i] == customerID)
//             {
//                 customerIndex = i;
//                 break;
//             }
//         }

//         if (customerIndex != -1)
//         {
//             points[customerIndex] -= pointsToRedeem;

//             fstream customerFile;
//             customerFile.open("customers.txt", ios::out);

//             for (int i = 0; i < customerCount; i++)
//             {
//                 customerFile << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << statuses[i] << "|" << points[i] << endl;
//             }

//             customerFile.close();

//             customerPoints = points[customerIndex];

//             double discount = pointsToRedeem / 10.0;

//             cout << "\nPoints Redeemed: " << pointsToRedeem;
//             cout << "\nDiscount Value: Rs. " << discount;
//             cout << "\nRemaining Points: " << customerPoints;
//         }
//     }

//     cout << "\n\nPress any key to continue...";
//     getch();
// }
// void adminLoyaltyOverview(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║             CUSTOMER LOYALTY OVERVIEW            ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(
//         customerIDs, usernames, passwords, statuses, points, maxCustomers
//     );

//     int totalPoints = 0;

//     if (customerCount == 0)
//     {
//         cout << "\nNo customer records found.";
//     }
//     else
//     {
//         cout << "\nCustomer ID\tUsername\tPoints\n";
//         cout << "--------------------------------------------------\n";

//         for (int i = 0; i < customerCount; i++)
//         {
//             cout << customerIDs[i] << "\t"
//                  << usernames[i] << "\t\t"
//                  << points[i] << endl;

//             totalPoints += points[i];
//         }

//         cout << "\nTotal Customers: " << customerCount;
//         cout << "\nTotal Loyalty Points: " << totalPoints;
//     }

//     cout << "\n\nPress any key to return...";
//     getch();
// }




// #include <iostream>
// #include <fstream>
// #include <conio.h>
// #include <windows.h>
// #include <string>

// using namespace std;

// int mainMenu();
// int userMenu(string customerID, int customerPoints);
// int adminMenu(string adminID);

// void customerSignUp(int maxCustomers);
// void customerSignIn(int maxCustomers, int maxTransactions);
// void adminSignUp(int maxAdmins);
// void adminSignIn(int maxAdmins, int maxCustomers, int maxProducts, int maxTransactions);

// void myProfile(string customerID, string username, int customerPoints);
// void viewCustomerPurchaseHistory(string customerID, int maxTransactions);
// int loyaltyRewards();

// void adminLoyaltyOverview(int maxCustomers);

// int customerManagement();
// int productCatalogue();
// int transactionManagement();
// void adminNoticeBoard();
// int adminManagement();

// void giveFeedback(string customerID);
// void customerNoticeBoard();
// void customerLoyaltyOverview(int customerPoints);
// void feedbackManagement();

// void adminManagementOperations(int maxAdmins);
// void viewAllAdmins(int maxAdmins);
// void customerManagementOperations(int maxCustomers);
// void viewAllCustomers(int maxCustomers);
// void searchCustomer(int maxCustomers);
// void changeCustomerStatus(int maxCustomers);
// void productCatalogueOperations(int maxProducts);
// void addProduct(int maxProducts);
// void viewAllProducts(int maxProducts);
// void searchProduct(int maxProducts);
// void changeProductStatus(int maxProducts);
// int loadProducts(int maxProducts, string productIDs[], string productNames[], double productPrices[], string productStatuses[]);
// string generateProductID(int productCount);

// void transactionManagementOperations(int maxCustomers, int maxProducts, int maxTransactions);
// void addCustomerPurchase(int maxCustomers, int maxProducts, int maxTransactions);
// void viewAllTransactions(int maxTransactions);
// void searchTransaction(int maxTransactions);

// void loyaltyRewardsOperations(string customerID, int &customerPoints, int maxCustomers);
// void redeemPoints(string customerID, int &customerPoints, int maxCustomers);

// int loadTransactions(int maxTransactions, string purchaseIDs[], string customerIDs[], string productIDs[], int quantities[], double unitPrices[], double totalAmounts[]);

// string generatePurchaseID(int transactionCount);

// string getField(string record, int fieldNo);

// int loadCustomers(string customerIDs[], string usernames[], string passwords[], string statuses[], int points[], int maxCustomers);

// int loadAdmins(string adminIDs[], string adminUserNames[], string adminPasswords[], string adminStatuses[], int maxAdmins);

// bool userNameCheck(string usernames[], int customerCount, string username);

// string generateCustomerID(int customerCount);
// string generateAdminID(int adminCount);


// // colours
// string RESET();
// string CYAN();
// string BOLD_CYAN();
// string WHITE();
// string YELLOW();
// string GREEN();
// string RED();

// int main()
// {
//     SetConsoleOutputCP(CP_UTF8);

//     const int maxCustomers = 1000;
//     const int maxAdmins = 50;
//     const int maxProducts = 200;
//     const int maxTransactions = 1000;

//     int choice;

//     do
//     {
//         system("cls");
//         choice = mainMenu();

//         switch (choice)
//         {
//         case 1:
//             cout << "\nCustomer Sign In selected.";
//             Sleep(700);

//             customerSignIn(maxCustomers, maxTransactions);

//             break;

//         case 2:
//             cout << "\nCustomer Sign Up selected.";
//             Sleep(700);
//             customerSignUp(maxCustomers);
//             break;

//         case 3:
//             cout << "\nAdmin Sign In selected.";
//             Sleep(700);
//             adminSignIn(maxAdmins, maxCustomers, maxProducts, maxTransactions);
//             break;

//         case 0:
//             cout << "\nExiting application...";
//             Sleep(750);
//             break;

//         default:
//             cout << "\nInvalid choice! Press Any key to Continue";
//             getch();
//         }

//     } while (choice != 0);

//     return 0;
// }

// int mainMenu()
// {
//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << "║            ██████╗ ██████╗ ███╗   ███╗           ║\n";
//     cout << "║           ██╔════╝ ██╔══██╗████╗ ████║           ║\n";
//     cout << "║           ██║      ██████╔╝██╔████╔██║           ║\n";
//     cout << "║           ██║      ██╔══██╗██║╚██╔╝██║           ║\n";
//     cout << "║           ╚██████╗ ██║  ██║██║ ╚═╝ ██║           ║\n";
//     cout << "║            ╚═════╝ ╚═╝  ╚═╝╚═╝     ╚═╝           ║\n";
//     cout << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║          Customer Relationship Manager           ║\n";
//     cout << "║           & Integrated Loyalty System            ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";
//     cout << "      [1] Customer Sign In                          \n";
//     cout << "      [2] Customer Sign Up                          \n";
//     cout << "      [3] Admin Sign In                             \n";
//     cout << "      [0] Exit                                      \n";
//     cout << "════════════════════════════════════════════════════\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int userMenu(string customerID, int customerPoints)
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << "║                CUSTOMER DASHBOARD                ║\n";
//     cout << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "  ID: " << customerID << "  |  Points: " << customerPoints << endl;
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] My Profile                                  ║\n";
//     cout << "║  [2] Purchase History                            ║\n";
//     cout << "║  [3] Loyalty & Rewards                           ║\n";
//     cout << "║  [4] Give Feedback                               ║\n";
//     cout << "║  [5] Notice Board                                ║\n";
//     cout << "║  [0] Sign Out                                    ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int adminMenu(string adminID)
// {
//     system("cls");

//     int choice;
    
//     fstream feedbackFile;
    
//     feedbackFile.open("feedback.txt", ios::in);

//     string record;
//     int totalFeedbacks = 0;

//     while (getline(feedbackFile, record))
//     {
//         if (record != "")
//             totalFeedbacks++;
//     }

//     feedbackFile.close();



//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << "║                  ADMIN DASHBOARD                 ║\n";
//     cout << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << " ID: " << adminID << "  |  Total Feedbacks: " << totalFeedbacks << endl;
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║  [1] Customer Management                         ║\n";
//     cout << "║  [2] Product Catalogue                           ║\n";
//     cout << "║  [3] Transaction Management                      ║\n";
//     cout << "║  [4] Customer Loyalty Overview                   ║\n";
//     cout << "║  [5] Feedback Management                         ║\n";
//     cout << "║  [6] Notice Board                                ║\n";
//     cout << "║  [7] Admin Management                            ║\n";
//     cout << "║  [0] Sign Out                                    ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void myProfile(string customerID, string username, int customerPoints)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                    MY PROFILE                    ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     cout << "\nCustomer ID : " << customerID;
//     cout << "\nUsername    : " << username;
//     cout << "\nPoints      : " << customerPoints;

//     cout << "\n\nPress any key to return...";
//     getch();
// }
// int loyaltyRewards()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                LOYALTY & REWARDS                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "\n";
//     cout << "  [1] My Loyalty Account\n";
//     cout << "  [2] Redeem Rewards\n";
//     cout << "  [0] Back\n";
//     cout << "\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }
// int customerManagement()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                CUSTOMER MANAGEMENT               ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "\n";
//     cout << "  [1] View All Customers\n";
//     cout << "  [2] Search Customer\n";
//     cout << "  [3] Activate / Deactivate Customer\n";
//     cout << "  [0] Back\n";
//     cout << "\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void adminNoticeBoard()
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                PUBLISH NEW NOTICE                ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string notice;

//     cout << "\nEnter Notice: ";
//     getline(cin, notice);

//     fstream file;
//     file.open("notices.txt", ios::out);

//     file << notice << endl;

//     file.close();

//     cout << "\nNotice published successfully!";

//     cout << "\n\nPress any key to continue...";
//     getch();
// }
// int transactionManagement()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║               TRANSACTION MANAGEMENT             ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "\n";
//     cout << "  [1] View All Transactions\n";
//     cout << "  [2] Search Transaction\n";
//     cout << "  [3] Add Customer Purchase\n";
//     cout << "  [0] Back\n";
//     cout << "\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int adminManagement()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  ADMIN MANAGEMENT                ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "\n";
//     cout << "  [1] Add New Admin\n";
//     cout << "  [2] View All Admins\n";
//     cout << "  [0] Back\n";
//     cout << "\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void giveFeedback(string customerID)
// {
//     system("cls");
//     cout << "\n========== SUBMIT FEEDBACK ==========\n";

//     string feedback;

//     cout << "\nEnter your feedback: ";
//     getline(cin, feedback);

//     fstream feedbackFile;
//     feedbackFile.open("feedback.txt", ios::app);

//     feedbackFile << customerID << "|" << feedback << endl;

//     feedbackFile.close();

//     cout << "\nFeedback submitted successfully!";

//     getch();
// }
// void customerNoticeBoard()
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                   NOTICE BOARD                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     fstream file;
//     file.open("notices.txt", ios::in);

//     string notice;

//     if (getline(file, notice))
//     {
//         cout << "\n" << notice;
//     }
//     else
//     {
//         cout << "\nNo notice available.";
//     }

//     file.close();

//     cout << "\n\nPress any key to return...";
//     getch();
// }

// void customerLoyaltyOverview(int customerPoints)
// {
//     system("cls");

//     cout << "\n========================================";
//     cout << "\n          MY LOYALTY ACCOUNT";
//     cout << "\n========================================";

//     cout << "\n\nAvailable Loyalty Points: " << customerPoints;
//     cout << "\nRedemption Rate: 10 Points = Rs. 1";
//     cout << "\n\n========================================";

//     cout << "\n\nPress any key to return...";
//     getch();
// }
// void feedbackManagement()
// {
//     system("cls");
//     cout << "\n========== CUSTOMER FEEDBACK ==========\n";

//     fstream feedbackFile;
//     feedbackFile.open("feedback.txt", ios::in);

//     string record;

//     if (!getline(feedbackFile, record))
//     {
//         cout << "\nNo feedback available.";
//     }
//     else
//     {
//         do
//         {
//             cout << "\n" << record << endl;

//         } while (getline(feedbackFile, record));
//     }

//     feedbackFile.close();

//     getch();
// }
// void customerSignUp(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 CUSTOMER SIGN UP                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount >= maxCustomers)
//     {
//         cout << "\n\tCustomer registration limit reached!";
//         getch();
//         return;
//     }

//     string username, password;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     while (userNameCheck(usernames, customerCount, username))
//     {
//         cout << "\n\tUsername already taken! Try another: ";
//         cin >> username;
//     }

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     string customerID = generateCustomerID(customerCount);

//     fstream file;
//     file.open("customers.txt", ios::app);

//     file << customerID << "|" << username << "|" << password << "|" << "Active" << "|" << 0 << endl;

//     file.close();

//     cout << "\nRegistration successful!";
//     cout << "\nYour Customer ID is: " << customerID;
//     cout << "\n\nPress any key to continue!";
//     getch();
// }

// void customerSignIn(int maxCustomers, int maxTransactions)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 CUSTOMER SIGN IN                 ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     string username, password;
//     int customerIndex = -1;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (usernames[i] == username)
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << "\nUsername not found!";
//         getch();
//         return;
//     }

//     if (passwords[customerIndex] != password)
//     {
//         cout << "\nIncorrect password!";
//         getch();
//         return;
//     }

//     if (statuses[customerIndex] == "Inactive")
//     {
//         cout << "\nYour account is inactive!";
//         getch();
//         return;
//     }

//     cout << "\nLogin successful!";
//     Sleep(700);

//     int choice = -1; // RANDOM FOR 1ST loop

//     while (choice != 0)
//     {
//         choice = userMenu(customerIDs[customerIndex], points[customerIndex]);

//         if (choice == 1)
//             myProfile(customerIDs[customerIndex], usernames[customerIndex], points[customerIndex]);

//         else if (choice == 2)
//             viewCustomerPurchaseHistory(customerIDs[customerIndex], maxTransactions);

//         else if (choice == 3)
//             loyaltyRewardsOperations(customerIDs[customerIndex], points[customerIndex], maxCustomers);

//         else if (choice == 4)
//             giveFeedback(customerIDs[customerIndex]);

//         else if (choice == 5)
//             customerNoticeBoard();

//         else if (choice == 0)
//         {
//             cout << "\nSigning out...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void adminSignUp(int maxAdmins)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  Add New Admin                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string adminIDs[maxAdmins];
//     string adminUserNames[maxAdmins];
//     string adminPasswords[maxAdmins];
//     string adminStatuses[maxAdmins];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     if (adminCount >= maxAdmins)
//     {
//         cout << "\n\tAdmin registration limit reached!";
//         getch();
//         return;
//     }

//     string username, password;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     while (userNameCheck(adminUserNames, adminCount, username))
//     {
//         cout << "\n\tUsername already taken! Try another: ";
//         cin >> username;
//     }

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     string adminID = generateAdminID(adminCount);

//     fstream file;
//     file.open("admins.txt", ios::app);

//     file << adminID << "|" << username << "|" << password << "|" << "Active" << endl;

//     file.close();

//     cout << "\nRegistration successful!";
//     cout << "\nYour Admin ID is: " << adminID;
//     cout << "\n\nPress any key to continue!";
//     getch();
// }
// void adminSignIn(int maxAdmins, int maxCustomers, int maxProducts, int maxTransactions)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  ADMIN SIGN IN                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string adminIDs[maxAdmins];
//     string adminUserNames[maxAdmins];
//     string adminPasswords[maxAdmins];
//     string adminStatuses[maxAdmins];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     string username, password;
//     int adminIndex = -1;

//     cout << "\n\tEnter Username: ";
//     cin >> username;

//     cout << "\n\tEnter Password: ";
//     cin >> password;

//     for (int i = 0; i < adminCount; i++)
//     {
//         if (adminUserNames[i] == username)
//         {
//             adminIndex = i;
//             break;
//         }
//     }

//     if (adminIndex == -1)
//     {
//         cout << "\nUsername not found!";
//         getch();
//         return;
//     }

//     if (adminPasswords[adminIndex] != password)
//     {
//         cout << "\nIncorrect password!";
//         getch();
//         return;
//     }

//     if (adminStatuses[adminIndex] == "Inactive")
//     {
//         cout << "\nAccount is inactive!";
//         getch();
//         return;
//     }

//     cout << "\nLogin successful!";
//     Sleep(1000);

//     int choice = -1; // random for first run

//     while (choice != 0)
//     {
//         choice = adminMenu(adminIDs[adminIndex]);

//         if (choice == 1)
//             customerManagementOperations(maxCustomers);
//         else if (choice == 2)
//             productCatalogueOperations(maxProducts);
//         else if (choice == 3)
//             transactionManagementOperations(maxCustomers, maxProducts, maxTransactions);
//         else if (choice == 4)
//             adminLoyaltyOverview(maxCustomers);
//         else if (choice == 5)
//             feedbackManagement();
//         else if (choice == 6)
//             adminNoticeBoard();
//         else if (choice == 7)
//             adminManagementOperations(maxAdmins);
//         else if (choice == 0)
//         {
//             cout << "\nSigning out...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// string getField(string record, int fieldNo)
// {
//     string field = "";
//     int barCount = 1;

//     for (int i = 0; i < static_cast<int>(record.length()); i++)
//     {
//         if (record[i] == '|')
//         {
//             barCount++;
//         }
//         else if (barCount == fieldNo)
//         {
//             field += record[i];
//         }
//     }

//     return field;
// }
// int loadCustomers(string customerIDs[], string usernames[], string passwords[], string statuses[], int points[], int maxCustomers)
// {
//     string record;
//     int customerCount = 0;
//     fstream file;

//     file.open("customers.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (customerCount >= maxCustomers)
//         {
//             break;
//         }

//         customerIDs[customerCount] = getField(record, 1);
//         usernames[customerCount] = getField(record, 2);
//         passwords[customerCount] = getField(record, 3);
//         statuses[customerCount] = getField(record, 4);

//         string savedPoints = getField(record, 5);

//         if (savedPoints == "")
//             points[customerCount] = 0;
//         else
//             points[customerCount] = stoi(savedPoints);

//         customerCount++;
//     }

//     file.close();

//     return customerCount;
// }
// int loadAdmins(string adminIDs[], string adminUserNames[], string adminPasswords[], string adminStatuses[], int maxAdmins)
// {
//     string record;
//     int adminCount = 0;
//     fstream file;

//     file.open("admins.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (adminCount >= maxAdmins)
//         {
//             break;
//         }

//         adminIDs[adminCount] = getField(record, 1);
//         adminUserNames[adminCount] = getField(record, 2);
//         adminPasswords[adminCount] = getField(record, 3);
//         adminStatuses[adminCount] = getField(record, 4);

//         adminCount++;
//     }

//     file.close();

//     return adminCount;
// }
// bool userNameCheck(string usernames[], int count, string username)
// {
//     for (int i = 0; i < count; i++)
//     {
//         if (usernames[i] == username)
//         {
//             return true;
//         }
//     }
//     return false;
// }
// string generateCustomerID(int customerCount)
// {
//     int id = customerCount + 1;

//     string customerID = "CUST";

//     if (id < 10)
//     {
//         customerID += "000";
//     }
//     else if (id < 100)
//     {
//         customerID += "00";
//     }
//     else if (id < 1000)
//     {
//         customerID += "0";
//     }

//     customerID += to_string(id);

//     return customerID;
// }
// string generateAdminID(int adminCount)
// {
//     int id = adminCount + 1;

//     string adminID = "ADM";

//     if (id < 10)
//     {
//         adminID += "000";
//     }
//     else if (id < 100)
//     {
//         adminID += "00";
//     }
//     else if (id < 1000)
//     {
//         adminID += "0";
//     }

//     adminID += to_string(id);

//     return adminID;
// }

// void adminManagementOperations(int maxAdmins)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = adminManagement();

//         if (choice == 1)
//         {
//             adminSignUp(maxAdmins);
//         }
//         else if (choice == 2)
//         {
//             viewAllAdmins(maxAdmins);
//         }
//         else if (choice == 0)
//         {
//             cout << "\nReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\nInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void viewAllAdmins(int maxAdmins)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  All Admins                      ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string adminIDs[maxAdmins];
//     string adminUserNames[maxAdmins];
//     string adminPasswords[maxAdmins];
//     string adminStatuses[maxAdmins];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     if (adminCount == 0)
//     {
//         cout << "\n\tNo admin records found.";
//     }
//     else
//     {
//         cout << "\n\tAdmin ID\tUsername\tStatus\n";
//         cout << "\t------------------------------------------------\n";

//         for (int i = 0; i < adminCount; i++)
//         {
//             cout << "\t" << adminIDs[i] << "\t\t" << adminUserNames[i] << "\t\t" << adminStatuses[i] << endl;
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void customerManagementOperations(int maxCustomers)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = customerManagement();

//         if (choice == 1)
//         {
//             viewAllCustomers(maxCustomers);
//         }
//         else if (choice == 2)
//         {
//             searchCustomer(maxCustomers);
//         }
//         else if (choice == 3)
//         {
//             changeCustomerStatus(maxCustomers);
//         }
//         else if (choice == 0)
//         {
//             cout << "\nReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\nInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void viewAllCustomers(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 All Customers                    ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << "\n\tNo customer records found.";
//     }
//     else
//     {
//         cout << "\n\tCustomer ID\tUsername\tStatus\tPoints\n";
//         cout << "\t------------------------------------------------\n";

//         for (int i = 0; i < customerCount; i++)
//         {
//             cout << "\t" << customerIDs[i] << "\t" << usernames[i] << "\t\t" << statuses[i] << "\t" << points[i] << endl;
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void searchCustomer(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 SEARCH CUSTOMER                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << "\n\tNo customer records found.";
//     }
//     else
//     {
//         string searchID;
//         int customerIndex = -1;

//         cout << "\n\tEnter Customer ID: ";
//         cin >> searchID;

//         for (int i = 0; i < customerCount; i++)
//         {
//             if (customerIDs[i] == searchID)
//             {
//                 customerIndex = i;
//                 break;
//             }
//         }

//         if (customerIndex == -1)
//         {
//             cout << "\n\tCustomer not found!";
//         }
//         else
//         {
//             cout << "\n\tCustomer Found!";
//             cout << "\n\n\tCustomer ID : " << customerIDs[customerIndex];
//             cout << "\n\tUsername    : " << usernames[customerIndex];
//             cout << "\n\tStatus      : " << statuses[customerIndex];
//             cout << "\n\tPoints      : " << points[customerIndex];
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void changeCustomerStatus(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║           ACTIVATE / DEACTIVATE CUSTOMER         ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << "\n\tNo customer records found.";
//         getch();
//         return;
//     }

//     string searchID;
//     int customerIndex = -1;

//     cout << "\n\tEnter Customer ID: ";
//     cin >> searchID;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (customerIDs[i] == searchID)
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << "\n\tCustomer not found!";
//         getch();
//         return;
//     }

//     cout << "\n\tCustomer ID : " << customerIDs[customerIndex];
//     cout << "\n\tUsername    : " << usernames[customerIndex];
//     cout << "\n\tCurrent Status: " << statuses[customerIndex];

//     if (statuses[customerIndex] == "Active")
//     {
//         statuses[customerIndex] = "Inactive";
//     }
//     else
//     {
//         statuses[customerIndex] = "Active";
//     }

//     fstream file;

//     file.open("customers.txt", ios::out);

//     for (int i = 0; i < customerCount; i++)
//     {
//         file << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << statuses[i] << "|" << points[i] << endl;
//     }

//     file.close();

//     cout << "\n\n\tNew Status: " << statuses[customerIndex];

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void productCatalogueOperations(int maxProducts)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = productCatalogue();

//         if (choice == 1)
//             addProduct(maxProducts);
//         else if (choice == 2)
//             viewAllProducts(maxProducts);
//         else if (choice == 3)
//             searchProduct(maxProducts);
//         else if (choice == 4)
//             changeProductStatus(maxProducts);
//         else if (choice == 0)
//         {
//             cout << "\n\tReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice! Press any key to continue.";
//             getch();
//         }
//     }
// }
// int loadProducts(int maxProducts, string productIDs[], string productNames[], double productPrices[], string productStatuses[])
// {
//     string record;
//     int productCount = 0;
//     fstream file;

//     file.open("products.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (productCount >= maxProducts)
//         {
//             break;
//         }

//         productIDs[productCount] = getField(record, 1);
//         productNames[productCount] = getField(record, 2);
//         productPrices[productCount] = stod(getField(record, 3));
//         productStatuses[productCount] = getField(record, 4);

//         productCount++;
//     }

//     file.close();

//     return productCount;
// }
// string generateProductID(int productCount)
// {
//     int id = productCount + 1;

//     string productID = "PRD";

//     if (id < 10)
//     {
//         productID += "000";
//     }
//     else if (id < 100)
//     {
//         productID += "00";
//     }
//     else if (id < 1000)
//     {
//         productID += "0";
//     }

//     productID += to_string(id);

//     return productID;
// }
// void addProduct(int maxProducts)
// {
//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount >= maxProducts)
//     {
//         cout << "\nProduct limit reached!";
//         return;
//     }

//     string productName;
//     double productPrice;

//     cout << "\nEnter Product Name: ";
//     getline(cin, productName);

//     cout << "Enter Product Price: ";
//     cin >> productPrice;
//     cin.ignore();

//     string productID = generateProductID(productCount);

//     fstream file;
//     file.open("products.txt", ios::app);

//     file << productID << "|" << productName << "|" << productPrice << "|Active" << endl;

//     file.close();

//     cout << "\nProduct added successfully!";
//     cout << "\nGenerated Product ID: " << productID;
// }
// void viewAllProducts(int maxProducts)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 All Products                     ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << "\nNo products found!";
//         return;
//     }

//     cout << "\n========== PRODUCT CATALOGUE ==========\n";

//     for (int i = 0; i < productCount; i++)
//     {
//         cout << "\nProduct ID: " << productIDs[i];
//         cout << "\nName: " << productNames[i];
//         cout << "\nPrice: " << productPrices[i];
//         cout << "\nStatus: " << productStatuses[i];
//         cout << "\n---------------------------------------";
//     }
// }
// void searchProduct(int maxProducts)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                 SEARCH PRODUCT                   ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << "\n\tNo products found!";
//     }
//     else
//     {
//         string searchID;
//         int productIndex = -1;

//         cout << "\n\tEnter Product ID: ";
//         getline(cin, searchID);

//         for (int i = 0; i < productCount; i++)
//         {
//             if (productIDs[i] == searchID)
//             {
//                 productIndex = i;
//                 break;
//             }
//         }

//         if (productIndex == -1)
//         {
//             cout << "\n\tProduct not found!";
//         }
//         else
//         {
//             cout << "\n\tProduct Found!";
//             cout << "\n\n\tProduct ID : " << productIDs[productIndex];
//             cout << "\n\tName       : " << productNames[productIndex];
//             cout << "\n\tPrice      : " << productPrices[productIndex];
//             cout << "\n\tStatus     : " << productStatuses[productIndex];
//         }
//     }

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void changeProductStatus(int maxProducts)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║           ACTIVATE / DEACTIVATE PRODUCT          ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string productIDs[maxProducts];
//     string productNames[maxProducts];
//     double productPrices[maxProducts];
//     string productStatuses[maxProducts];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << "\n\tNo product records found.";
//         getch();
//         return;
//     }

//     string searchID;
//     int productIndex = -1;

//     cout << "\n\tEnter Product ID: ";
//     cin >> searchID;

//     for (int i = 0; i < productCount; i++)
//     {
//         if (productIDs[i] == searchID)
//         {
//             productIndex = i;
//             break;
//         }
//     }

//     if (productIndex == -1)
//     {
//         cout << "\n\tProduct not found!";
//         getch();
//         return;
//     }

//     cout << "\n\tProduct ID : " << productIDs[productIndex];
//     cout << "\n\tProduct Name : " << productNames[productIndex];
//     cout << "\n\tCurrent Status: " << productStatuses[productIndex];

//     if (productStatuses[productIndex] == "Active")
//     {
//         productStatuses[productIndex] = "Inactive";
//     }
//     else
//     {
//         productStatuses[productIndex] = "Active";
//     }

//     fstream file;

//     file.open("products.txt", ios::out);

//     for (int i = 0; i < productCount; i++)
//     {
//         file << productIDs[i] << "|" << productNames[i] << "|" << productPrices[i] << "|" << productStatuses[i] << endl;
//     }

//     file.close();

//     cout << "\n\n\tNew Status: " << productStatuses[productIndex];

//     cout << "\n\n\tPress any key to continue!";
//     getch();
// }
// void transactionManagementOperations(int maxCustomers, int maxProducts, int maxTransactions)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = transactionManagement();

//         if (choice == 1)
//         {
//             viewAllTransactions(maxTransactions);
//         }
//         else if (choice == 2)
//         {
//             searchTransaction(maxTransactions);
//         }
//         else if (choice == 3)
//         {
//             addCustomerPurchase(maxCustomers, maxProducts, maxTransactions);
//         }
//         else if (choice == 0)
//         {
//             cout << "\n\tReturning to Admin Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\n\tInvalid choice! Press any key to continue.";
//             getch();
//         }
//     }
// }
// int loadTransactions(int maxTransactions, string purchaseIDs[], string customerIDs[], string productIDs[], int quantities[], double unitPrices[], double totalAmounts[])
// {
//     fstream file;
//     file.open("transactions.txt", ios::in);

//     string record;
//     int transactionCount = 0;

//     while (getline(file, record))
//     {
//         if (record == "")
//         {
//             continue;
//         }

//         if (transactionCount >= maxTransactions)
//         {
//             break;
//         }

//         purchaseIDs[transactionCount] = getField(record, 1);
//         customerIDs[transactionCount] = getField(record, 2);
//         productIDs[transactionCount] = getField(record, 3);
//         quantities[transactionCount] = stoi(getField(record, 4));
//         unitPrices[transactionCount] = stod(getField(record, 5));
//         totalAmounts[transactionCount] = stod(getField(record, 6));

//         transactionCount++;
//     }

//     file.close();

//     return transactionCount;
// }
// string generatePurchaseID(int transactionCount)
// {
//     string purchaseID = "PUR";
//     int nextID = transactionCount + 1;

//     if (nextID < 10)
//         purchaseID += "000";

//     else if (nextID < 100)
//         purchaseID += "00";

//     else if (nextID < 1000)
//         purchaseID += "0";

//     purchaseID += to_string(nextID);

//     return purchaseID;
// }
// void addCustomerPurchase(int maxCustomers, int maxProducts, int maxTransactions)
// {
//     string customerIDs[maxCustomers], usernames[maxCustomers], passwords[maxCustomers], customerStatuses[maxCustomers];
//     int points[maxCustomers];

//     string productIDs[maxProducts], productNames[maxProducts], productStatuses[maxProducts];
//     double productPrices[maxProducts];

//     string purchaseIDs[maxTransactions], transactionCustomerIDs[maxTransactions], transactionProductIDs[maxTransactions];
//     int quantities[maxTransactions];
//     double unitPrices[maxTransactions], totalAmounts[maxTransactions];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, customerStatuses, points, maxCustomers);

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, transactionCustomerIDs, transactionProductIDs, quantities, unitPrices, totalAmounts);

//     if (transactionCount >= maxTransactions)
//     {
//         cout << "\nTransaction storage is full!";
//         getch();
//         return;
//     }

//     string customerID, productID;
//     int customerIndex = -1, productIndex = -1;

//     cout << "\nEnter Customer ID: ";
//     cin >> customerID;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (customerIDs[i] == customerID && customerStatuses[i] == "Active")
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << "\nInvalid or inactive customer!";
//         getch();
//         return;
//     }

//     cout << "\nEnter Product ID: ";
//     cin >> productID;

//     for (int i = 0; i < productCount; i++)
//     {
//         if (productIDs[i] == productID && productStatuses[i] == "Active")
//         {
//             productIndex = i;
//             break;
//         }
//     }

//     if (productIndex == -1)
//     {
//         cout << "\nInvalid or inactive product!";
//         getch();
//         return;
//     }

//     int quantity;

//     cout << "\nEnter Quantity: ";
//     cin >> quantity;

//     if (quantity <= 0)
//     {
//         cout << "\nQuantity must be greater than zero!";
//         getch();
//         return;
//     }

//     double unitPrice = productPrices[productIndex];
//     double totalAmount = unitPrice * quantity;

//     int earnedPoints = totalAmount / 100;

//     points[customerIndex] += earnedPoints;

//     string purchaseID = generatePurchaseID(transactionCount);

//     fstream file;
//     file.open("transactions.txt", ios::app);

//     file << purchaseID << "|" << customerID << "|" << productID << "|" << quantity << "|" << unitPrice << "|" << totalAmount << endl;

//     file.close();

//     fstream customerFile;
//     customerFile.open("customers.txt", ios::out);

//     for (int i = 0; i < customerCount; i++)
//     {
//         customerFile << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << customerStatuses[i] << "|" << points[i] << endl;
//     }

//     customerFile.close();

//     cout << "\nPurchase recorded successfully!";
//     cout << "\nPurchase ID: " << purchaseID;
//     cout << "\nTotal Amount: " << totalAmount;

//     getch();
// }

// int productCatalogue()
// {
//     system("cls");

//     int choice;

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                  PRODUCT CATALOGUE               ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "\n";
//     cout << "  [1] Add New Product\n";
//     cout << "  [2] View All Products\n";
//     cout << "  [3] Search Product\n";
//     cout << "  [4] Change Product Status\n";
//     cout << "  [0] Back\n";
//     cout << "\n";
//     cout << "╚══════════════════════════════════════════════════╝\n";

//     cout << "\n\tEnter Here: ";

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }
// void viewAllTransactions(int maxTransactions)
// {
//     string purchaseIDs[maxTransactions], customerIDs[maxTransactions];
//     string productIDs[maxTransactions];

//     int quantities[maxTransactions];
//     double unitPrices[maxTransactions], totalAmounts[maxTransactions];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     system("cls");

//     cout << "\n========== ALL TRANSACTIONS ==========\n";

//     if (transactionCount == 0)
//     {
//         cout << "\nNo transactions found.";
//     }
//     else
//     {
//         for (int i = 0; i < transactionCount; i++)
//         {
//             cout << "\nPurchase ID: " << purchaseIDs[i];
//             cout << "\nCustomer ID: " << customerIDs[i];
//             cout << "\nProduct ID: " << productIDs[i];
//             cout << "\nQuantity: " << quantities[i];
//             cout << "\nUnit Price: " << unitPrices[i];
//             cout << "\nTotal Amount: " << totalAmounts[i];
//             cout << "\n--------------------------------------";
//         }
//     }

//     getch();
// }
// void searchTransaction(int maxTransactions)
// {
//     string purchaseIDs[maxTransactions], customerIDs[maxTransactions];
//     string productIDs[maxTransactions];

//     int quantities[maxTransactions];
//     double unitPrices[maxTransactions], totalAmounts[maxTransactions];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     system("cls");

//     cout << "\n========== SEARCH TRANSACTION ==========\n";

//     if (transactionCount == 0)
//     {
//         cout << "\nNo transactions found.";
//         getch();
//         return;
//     }

//     string searchID;
//     int transactionIndex = -1;

//     cout << "\nEnter Purchase ID: ";
//     cin >> searchID;

//     for (int i = 0; i < transactionCount; i++)
//     {
//         if (purchaseIDs[i] == searchID)
//         {
//             transactionIndex = i;
//             break;
//         }
//     }

//     if (transactionIndex != -1)
//     {
//         cout << "\nPurchase ID: " << purchaseIDs[transactionIndex];
//         cout << "\nCustomer ID: " << customerIDs[transactionIndex];
//         cout << "\nProduct ID: " << productIDs[transactionIndex];
//         cout << "\nQuantity: " << quantities[transactionIndex];
//         cout << "\nUnit Price: " << unitPrices[transactionIndex];
//         cout << "\nTotal Amount: " << totalAmounts[transactionIndex];
//     }
//     else
//         cout << "\nTransaction not found.";

//     getch();
// }
// void viewCustomerPurchaseHistory(string customerID, int maxTransactions)
// {
//     system("cls");

//     cout << "\n\t========================================";
//     cout << "\n\t          PURCHASE HISTORY";
//     cout << "\n\t========================================";

//     string purchaseIDs[maxTransactions];
//     string customerIDs[maxTransactions];
//     string productIDs[maxTransactions];

//     int quantities[maxTransactions];

//     double unitPrices[maxTransactions];
//     double totalAmounts[maxTransactions];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     bool found = false;

//     cout << "\n\n\tPurchase ID\tProduct ID\tQuantity\tTotal Amount";

//     for (int i = 0; i < transactionCount; i++)
//     {
//         if (customerIDs[i] == customerID)
//         {
//             found = true;

//             cout << "\n\t" << purchaseIDs[i] << "\t" << productIDs[i] << "\t\t" << quantities[i] << "\t\t" << totalAmounts[i];
//         }
//     }
//     if (found == false)
//     {
//         cout << "\n\n\tNo purchase history found!";
//     }
//     cout << "\n\n\tPress any key to continue...";
//     getch();
// }
// void loyaltyRewardsOperations(string customerID, int &customerPoints, int maxCustomers)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = loyaltyRewards();

//         if (choice == 1)
//             customerLoyaltyOverview(customerPoints);

//         else if (choice == 2)
//         {
//             redeemPoints(customerID, customerPoints, maxCustomers);
//         }

//         else if (choice == 0)
//         {
//             cout << "\nReturning to Customer Dashboard...";
//             Sleep(700);
//         }
//         else
//         {
//             cout << "\nInvalid choice...Press any key to continue!";
//             getch();
//         }
//     }
// }
// void redeemPoints(string customerID, int &customerPoints, int maxCustomers)
// {
//     system("cls");

//     int pointsToRedeem;

//     cout << "\n========================================";
//     cout << "\n             REDEEM POINTS";
//     cout << "\n========================================";

//     cout << "\nAvailable Points: " << customerPoints;
//     cout << "\nEnter points to redeem: ";
//     cin >> pointsToRedeem;

//     if (pointsToRedeem <= 0)
//     {
//         cout << "\nEnter a valid positive amount.";
//     }
//     else if (pointsToRedeem > customerPoints)
//     {
//         cout << "\nInsufficient loyalty points.";
//     }
//     else
//     {
//         string customerIDs[maxCustomers], usernames[maxCustomers];
//         string passwords[maxCustomers], statuses[maxCustomers];
//         int points[maxCustomers];

//         int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//         int customerIndex = -1;

//         for (int i = 0; i < customerCount; i++)
//         {
//             if (customerIDs[i] == customerID)
//             {
//                 customerIndex = i;
//                 break;
//             }
//         }

//         if (customerIndex != -1)
//         {
//             points[customerIndex] -= pointsToRedeem;

//             fstream customerFile;
//             customerFile.open("customers.txt", ios::out);

//             for (int i = 0; i < customerCount; i++)
//             {
//                 customerFile << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << statuses[i] << "|" << points[i] << endl;
//             }

//             customerFile.close();

//             customerPoints = points[customerIndex];

//             double discount = pointsToRedeem / 10.0;

//             cout << "\nPoints Redeemed: " << pointsToRedeem;
//             cout << "\nDiscount Value: Rs. " << discount;
//             cout << "\nRemaining Points: " << customerPoints;
//         }
//     }

//     cout << "\n\nPress any key to continue...";
//     getch();
// }
// void adminLoyaltyOverview(int maxCustomers)
// {
//     system("cls");

//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║             CUSTOMER LOYALTY OVERVIEW            ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";

//     string customerIDs[maxCustomers];
//     string usernames[maxCustomers];
//     string passwords[maxCustomers];
//     string statuses[maxCustomers];
//     int points[maxCustomers];

//     int customerCount = loadCustomers(
//         customerIDs, usernames, passwords, statuses, points, maxCustomers
//     );

//     int totalPoints = 0;

//     if (customerCount == 0)
//     {
//         cout << "\nNo customer records found.";
//     }
//     else
//     {
//         cout << "\nCustomer ID\tUsername\tPoints\n";
//         cout << "--------------------------------------------------\n";

//         for (int i = 0; i < customerCount; i++)
//         {
//             cout << customerIDs[i] << "\t"
//                  << usernames[i] << "\t\t"
//                  << points[i] << endl;

//             totalPoints += points[i];
//         }

//         cout << "\nTotal Customers: " << customerCount;
//         cout << "\nTotal Loyalty Points: " << totalPoints;
//     }

//     cout << "\n\nPress any key to return...";
//     getch();
// }





// string RESET()
// {
//     return "\033[0m";
// }
// string CYAN()
// {
//     return "\033[36m";
// }
// string BOLD_CYAN()
// {
//     return "\033[1;36m";
// }
// string WHITE()
// {
//     return "\033[37m";
// }
// string YELLOW()
// {
//     return "\033[33m";
// }
// string GREEN()
// {
//     return "\033[32m";
// }
// string RED()
// {
//     return "\033[31m";
// }






// #include <iostream>
// #include <cstdlib>
// #include <fstream>
// #include <conio.h>
// #include <windows.h>
// #include <string>

// using namespace std;

// int mainMenu();
// int userMenu(string customerID, int customerPoints);
// int adminMenu(string adminID);

// void customerSignUp(int maxCustomers);
// void customerSignIn(int maxCustomers, int maxTransactions);
// void adminSignUp(int maxAdmins);
// void adminSignIn(int maxAdmins, int maxCustomers, int maxProducts, int maxTransactions);

// void myProfile(string customerID, string username, int customerPoints);
// void viewCustomerPurchaseHistory(string customerID, int maxTransactions);
// int loyaltyRewards();

// void adminLoyaltyOverview(int maxCustomers);

// int customerManagement();
// int productCatalogue();
// int transactionManagement();
// void adminNoticeBoard();
// int adminManagement();

// void giveFeedback(string customerID);
// void customerNoticeBoard();
// void customerLoyaltyOverview(int customerPoints);
// void feedbackManagement();

// void adminManagementOperations(int maxAdmins);
// void viewAllAdmins(int maxAdmins);
// void customerManagementOperations(int maxCustomers);
// void viewAllCustomers(int maxCustomers);
// void searchCustomer(int maxCustomers);
// void changeCustomerStatus(int maxCustomers);
// void productCatalogueOperations(int maxProducts);
// void addProduct(int maxProducts);
// void viewAllProducts(int maxProducts);
// void searchProduct(int maxProducts);
// void changeProductStatus(int maxProducts);
// int loadProducts(int maxProducts, string productIDs[], string productNames[], double productPrices[], string productStatuses[]);
// string generateProductID(int productCount);

// void transactionManagementOperations(int maxCustomers, int maxProducts, int maxTransactions);
// void addCustomerPurchase(int maxCustomers, int maxProducts, int maxTransactions);
// void viewAllTransactions(int maxTransactions);
// void searchTransaction(int maxTransactions);

// void loyaltyRewardsOperations(string customerID, int &customerPoints, int maxCustomers);
// void redeemPoints(string customerID, int &customerPoints, int maxCustomers);

// int loadTransactions(int maxTransactions, string purchaseIDs[], string customerIDs[], string productIDs[], int quantities[], double unitPrices[], double totalAmounts[]);

// string generatePurchaseID(int transactionCount);

// string getField(string record, int fieldNo);

// int loadCustomers(string customerIDs[], string usernames[], string passwords[], string statuses[], int points[], int maxCustomers);

// int loadAdmins(string adminIDs[], string adminUserNames[], string adminPasswords[], string adminStatuses[], int maxAdmins);

// bool userNameCheck(string usernames[], int customerCount, string username);

// string generateCustomerID(int customerCount);
// string generateAdminID(int adminCount);

// // Colours
// string RESET();
// string CYAN();
// string BOLD_CYAN();
// string WHITE();
// string YELLOW();
// string GREEN();
// string RED();

// int main()
// {
//     SetConsoleOutputCP(CP_UTF8);

//     const int maxCustomers = 1000;
//     const int maxAdmins = 50;
//     const int maxProducts = 200;
//     const int maxTransactions = 1000;

//     int choice;

//     do
//     {
//         system("cls");
//         choice = mainMenu();

//         switch (choice)
//         {
//         case 1:
//             cout << GREEN() << "\nCustomer Sign In selected." << RESET();
//             Sleep(700);
//             customerSignIn(maxCustomers, maxTransactions);
//             break;

//         case 2:
//             cout << GREEN() << "\nCustomer Sign Up selected." << RESET();
//             Sleep(700);
//             customerSignUp(maxCustomers);
//             break;

//         case 3:
//             cout << GREEN() << "\nAdmin Sign In selected." << RESET();
//             Sleep(700);
//             adminSignIn(maxAdmins, maxCustomers, maxProducts, maxTransactions);
//             break;

//         case 0:
//             cout << YELLOW() << "\nExiting application..." << RESET();
//             Sleep(750);
//             break;

//         default:
//             cout << RED() << "\nInvalid choice! Press any key to continue." << RESET();
//             getch();
//         }

//     } while (choice != 0);

//     return 0;
// }

// int mainMenu()
// {
//     int choice;

//     cout << CYAN();
//     cout << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << "║            ██████╗ ██████╗ ███╗   ███╗           ║\n";
//     cout << "║           ██╔════╝ ██╔══██╗████╗ ████║           ║\n";
//     cout << "║           ██║      ██████╔╝██╔████╔██║           ║\n";
//     cout << "║           ██║      ██╔══██╗██║╚██╔╝██║           ║\n";
//     cout << "║           ╚██████╗ ██║  ██║██║ ╚═╝ ██║           ║\n";
//     cout << "║            ╚═════╝ ╚═╝  ╚═╝╚═╝     ╚═╝           ║\n";
//     cout << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n";
//     cout << "║          "<<WHITE() <<" Relationship Manager"<<RESET<<CYAN() <<"                  ║\n";
//     cout << "║           "<<RESET() <<WHITE()<<"& Integrated Loyalty System"<<RESET<<CYAN() <<"           ║\n";
//     cout << "╚══════════════════════════════════════════════════╝\n" << RESET();

//     cout << WHITE();
//     cout <<YELLOW() << "      [1]" <<RESET() <<" Customer Sign In                          \n";
//     cout <<YELLOW() << "      [2]" <<RESET() <<" Customer Sign Up                          \n";
//     cout <<YELLOW() << "      [3]" <<RESET() <<" Admin Sign In                             \n";
//     cout << RESET();
//     cout << RED() << "      [0]"<< RESET()<<" Exit                                      \n";
//     cout << CYAN() << "════════════════════════════════════════════════════\n" << RESET();

//     cout << WHITE() << "\n\tEnter Here: " << RESET();

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int userMenu(string customerID, int customerPoints)
// {
//     system("cls");

//     int choice;

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << RESET() << BOLD_CYAN() << "║                CUSTOMER DASHBOARD                ║\n" << RESET();
//     cout << CYAN() << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     cout << WHITE() << "  ID: " << RESET() << YELLOW() << customerID
//          << RESET() << WHITE() << "  |  Points: " << RESET() << YELLOW()
//          << customerPoints << RESET() << "\n";

//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
//     cout << WHITE();
//     cout << "║  [1] My Profile                                  ║\n";
//     cout << "║  [2] Purchase History                            ║\n";
//     cout << "║  [3] Loyalty & Rewards                           ║\n";
//     cout << "║  [4] Give Feedback                               ║\n";
//     cout << "║  [5] Notice Board                                ║\n";
//     cout << RESET() << RED() << "║  [0] Sign Out                                    ║\n" << RESET();
//     cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();

//     cout << WHITE() << "\n\tEnter Here: " << RESET();

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int adminMenu(string adminID)
// {
//     system("cls");

//     int choice;

//     fstream feedbackFile;
//     feedbackFile.open("feedback.txt", ios::in);

//     string record;
//     int totalFeedbacks = 0;

//     while (getline(feedbackFile, record))
//     {
//         if (record != "")
//             totalFeedbacks++;
//     }

//     feedbackFile.close();

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << "║                                                  ║\n";
//     cout << RESET() << BOLD_CYAN() << "║                  ADMIN DASHBOARD                 ║\n" << RESET();
//     cout << CYAN() << "║                                                  ║\n";
//     cout << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     cout << WHITE() << " ID: " << RESET() << YELLOW() << adminID
//          << RESET() << WHITE() << "  |  Total Feedbacks: " << RESET()
//          << YELLOW() << totalFeedbacks << RESET() << "\n";

//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
//     cout << WHITE();
//     cout << "║  [1] Customer Management                         ║\n";
//     cout << "║  [2] Product Catalogue                           ║\n";
//     cout << "║  [3] Transaction Management                      ║\n";
//     cout << "║  [4] Customer Loyalty Overview                   ║\n";
//     cout << "║  [5] Feedback Management                         ║\n";
//     cout << "║  [6] Notice Board                                ║\n";
//     cout << "║  [7] Admin Management                            ║\n";
//     cout << RESET() << RED() << "║  [0] Sign Out                                    ║\n" << RESET();
//     cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();

//     cout << WHITE() << "\n\tEnter Here: " << RESET();

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void myProfile(string customerID, string username, int customerPoints)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                    MY PROFILE                    ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     cout << WHITE() << "\nCustomer ID : " << RESET() << YELLOW() << customerID << RESET();
//     cout << WHITE() << "\nUsername    : " << RESET() << YELLOW() << username << RESET();
//     cout << WHITE() << "\nPoints      : " << RESET() << YELLOW() << customerPoints << RESET();

//     cout << WHITE() << "\n\nPress any key to return..." << RESET();
//     getch();
// }

// int loyaltyRewards()
// {
//     system("cls");

//     int choice;

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                LOYALTY & REWARDS                 ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
//     cout << WHITE() << "\n  [1] My Loyalty Account\n";
//     cout << "  [2] Redeem Rewards\n";
//     cout << RED() << "  [0] Back\n" << RESET();
//     cout << CYAN() << "\n╚══════════════════════════════════════════════════╝\n" << RESET();

//     cout << WHITE() << "\n\tEnter Here: " << RESET();

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int customerManagement()
// {
//     system("cls");

//     int choice;

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                CUSTOMER MANAGEMENT               ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
//     cout << WHITE() << "\n  [1] View All Customers\n";
//     cout << "  [2] Search Customer\n";
//     cout << "  [3] Activate / Deactivate Customer\n";
//     cout << RED() << "  [0] Back\n" << RESET();
//     cout << CYAN() << "\n╚══════════════════════════════════════════════════╝\n" << RESET();

//     cout << WHITE() << "\n\tEnter Here: " << RESET();

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void adminNoticeBoard()
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                PUBLISH NEW NOTICE                ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string notice;

//     cout << WHITE() << "\nEnter Notice: " << RESET();
//     getline(cin, notice);

//     fstream file;
//     file.open("notices.txt", ios::out);

//     file << notice << endl;

//     file.close();

//     cout << GREEN() << "\nNotice published successfully!" << RESET();

//     cout << WHITE() << "\n\nPress any key to continue..." << RESET();
//     getch();
// }

// int transactionManagement()
// {
//     system("cls");

//     int choice;

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║               TRANSACTION MANAGEMENT             ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
//     cout << WHITE() << "\n  [1] View All Transactions\n";
//     cout << "  [2] Search Transaction\n";
//     cout << "  [3] Add Customer Purchase\n";
//     cout << RED() << "  [0] Back\n" << RESET();
//     cout << CYAN() << "\n╚══════════════════════════════════════════════════╝\n" << RESET();

//     cout << WHITE() << "\n\tEnter Here: " << RESET();

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// int adminManagement()
// {
//     system("cls");

//     int choice;

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                  ADMIN MANAGEMENT                ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
//     cout << WHITE() << "\n  [1] Add New Admin\n";
//     cout << "  [2] View All Admins\n";
//     cout << RED() << "  [0] Back\n" << RESET();
//     cout << CYAN() << "\n╚══════════════════════════════════════════════════╝\n" << RESET();

//     cout << WHITE() << "\n\tEnter Here: " << RESET();

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void giveFeedback(string customerID)
// {
//     system("cls");
//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                  SUBMIT FEEDBACK                 ║\n" << RESET();
//     cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();

//     string feedback;

//     cout << WHITE() << "\nEnter your feedback: " << RESET();
//     getline(cin, feedback);

//     fstream feedbackFile;
//     feedbackFile.open("feedback.txt", ios::app);

//     feedbackFile << customerID << "|" << feedback << endl;

//     feedbackFile.close();

//     cout << GREEN() << "\nFeedback submitted successfully!" << RESET();
//     cout << WHITE() << "\n\nPress any key to continue..." << RESET();
//     getch();
// }

// void customerNoticeBoard()
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                   NOTICE BOARD                   ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     fstream file;
//     file.open("notices.txt", ios::in);

//     string notice;

//     if (getline(file, notice))
//     {
//         cout << WHITE() << "\n" << notice << RESET();
//     }
//     else
//     {
//         cout << YELLOW() << "\nNo notice available." << RESET();
//     }

//     file.close();

//     cout << WHITE() << "\n\nPress any key to return..." << RESET();
//     getch();
// }

// void customerLoyaltyOverview(int customerPoints)
// {
//     system("cls");

//     cout << CYAN() << "========================================\n";
//     cout << RESET() << BOLD_CYAN() << "          MY LOYALTY ACCOUNT\n" << RESET();
//     cout << CYAN() << "========================================\n" << RESET();

//     cout << WHITE() << "\n\nAvailable Loyalty Points: " << RESET() << YELLOW() << customerPoints << RESET();
//     cout << WHITE() << "\nRedemption Rate: " << RESET() << YELLOW() << "10 Points = Rs. 1" << RESET();
//     cout << CYAN() << "\n\n========================================\n" << RESET();

//     cout << WHITE() << "\nPress any key to return..." << RESET();
//     getch();
// }

// void feedbackManagement()
// {
//     system("cls");
//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║               CUSTOMER FEEDBACK                  ║\n" << RESET();
//     cout << CYAN() << "╚══════════════════════════════════════════════════╝\n" << RESET();

//     fstream feedbackFile;
//     feedbackFile.open("feedback.txt", ios::in);

//     string record;

//     if (!getline(feedbackFile, record))
//     {
//         cout << YELLOW() << "\nNo feedback available." << RESET();
//     }
//     else
//     {
//         do
//         {
//             cout << WHITE() << "\n" << record << RESET() << endl;
//         } while (getline(feedbackFile, record));
//     }

//     feedbackFile.close();

//     cout << WHITE() << "\nPress any key to return..." << RESET();
//     getch();
// }

// void customerSignUp(int maxCustomers)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                 CUSTOMER SIGN UP                 ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     // Fixed-size local arrays are standard C++; their names and roles are unchanged.
//     string customerIDs[1000];
//     string usernames[1000];
//     string passwords[1000];
//     string statuses[1000];
//     int points[1000];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount >= maxCustomers)
//     {
//         cout << RED() << "\n\tCustomer registration limit reached!" << RESET();
//         cout << WHITE() << "\nPress any key to return..." << RESET();
//         getch();
//         return;
//     }

//     string username, password;

//     cout << WHITE() << "\n\tEnter Username: " << RESET();
//     cin >> username;

//     while (userNameCheck(usernames, customerCount, username))
//     {
//         cout << RED() << "\n\tUsername already taken! " << RESET() << WHITE() << "Try another: " << RESET();
//         cin >> username;
//     }

//     cout << WHITE() << "\n\tEnter Password: " << RESET();
//     cin >> password;

//     string customerID = generateCustomerID(customerCount);

//     fstream file;
//     file.open("customers.txt", ios::app);

//     file << customerID << "|" << username << "|" << password << "|" << "Active" << "|" << 0 << endl;

//     file.close();

//     cout << GREEN() << "\nRegistration successful!" << RESET();
//     cout << WHITE() << "\nYour Customer ID is: " << RESET() << YELLOW() << customerID << RESET();
//     cout << WHITE() << "\n\nPress any key to continue!" << RESET();
//     getch();
// }

// void customerSignIn(int maxCustomers, int maxTransactions)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                 CUSTOMER SIGN IN                 ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string customerIDs[1000];
//     string usernames[1000];
//     string passwords[1000];
//     string statuses[1000];
//     int points[1000];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     string username, password;
//     int customerIndex = -1;

//     cout << WHITE() << "\n\tEnter Username: " << RESET();
//     cin >> username;

//     cout << WHITE() << "\n\tEnter Password: " << RESET();
//     cin >> password;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (usernames[i] == username)
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << RED() << "\nUsername not found!" << RESET();
//         getch();
//         return;
//     }

//     if (passwords[customerIndex] != password)
//     {
//         cout << RED() << "\nIncorrect password!" << RESET();
//         getch();
//         return;
//     }

//     if (statuses[customerIndex] == "Inactive")
//     {
//         cout << RED() << "\nYour account is inactive!" << RESET();
//         getch();
//         return;
//     }

//     cout << GREEN() << "\nLogin successful!" << RESET();
//     Sleep(700);

//     int choice = -1; // RANDOM FOR 1ST loop

//     while (choice != 0)
//     {
//         choice = userMenu(customerIDs[customerIndex], points[customerIndex]);

//         if (choice == 1)
//             myProfile(customerIDs[customerIndex], usernames[customerIndex], points[customerIndex]);
//         else if (choice == 2)
//             viewCustomerPurchaseHistory(customerIDs[customerIndex], maxTransactions);
//         else if (choice == 3)
//             loyaltyRewardsOperations(customerIDs[customerIndex], points[customerIndex], maxCustomers);
//         else if (choice == 4)
//             giveFeedback(customerIDs[customerIndex]);
//         else if (choice == 5)
//             customerNoticeBoard();
//         else if (choice == 0)
//         {
//             cout << YELLOW() << "\nSigning out..." << RESET();
//             Sleep(700);
//         }
//         else
//         {
//             cout << RED() << "\n\tInvalid choice...Press any key to continue!" << RESET();
//             getch();
//         }
//     }
// }

// void adminSignUp(int maxAdmins)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                  ADD NEW ADMIN                   ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string adminIDs[50];
//     string adminUserNames[50];
//     string adminPasswords[50];
//     string adminStatuses[50];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     if (adminCount >= maxAdmins)
//     {
//         cout << RED() << "\n\tAdmin registration limit reached!" << RESET();
//         cout << WHITE() << "\nPress any key to return..." << RESET();
//         getch();
//         return;
//     }

//     string username, password;

//     cout << WHITE() << "\n\tEnter Username: " << RESET();
//     cin >> username;

//     while (userNameCheck(adminUserNames, adminCount, username))
//     {
//         cout << RED() << "\n\tUsername already taken! " << RESET() << WHITE() << "Try another: " << RESET();
//         cin >> username;
//     }

//     cout << WHITE() << "\n\tEnter Password: " << RESET();
//     cin >> password;

//     string adminID = generateAdminID(adminCount);

//     fstream file;
//     file.open("admins.txt", ios::app);

//     file << adminID << "|" << username << "|" << password << "|" << "Active" << endl;

//     file.close();

//     cout << GREEN() << "\nRegistration successful!" << RESET();
//     cout << WHITE() << "\nYour Admin ID is: " << RESET() << YELLOW() << adminID << RESET();
//     cout << WHITE() << "\n\nPress any key to continue!" << RESET();
//     getch();
// }

// void adminSignIn(int maxAdmins, int maxCustomers, int maxProducts, int maxTransactions)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                  ADMIN SIGN IN                   ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string adminIDs[50];
//     string adminUserNames[50];
//     string adminPasswords[50];
//     string adminStatuses[50];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     string username, password;
//     int adminIndex = -1;

//     cout << WHITE() << "\n\tEnter Username: " << RESET();
//     cin >> username;

//     cout << WHITE() << "\n\tEnter Password: " << RESET();
//     cin >> password;

//     for (int i = 0; i < adminCount; i++)
//     {
//         if (adminUserNames[i] == username)
//         {
//             adminIndex = i;
//             break;
//         }
//     }

//     if (adminIndex == -1)
//     {
//         cout << RED() << "\nUsername not found!" << RESET();
//         getch();
//         return;
//     }

//     if (adminPasswords[adminIndex] != password)
//     {
//         cout << RED() << "\nIncorrect password!" << RESET();
//         getch();
//         return;
//     }

//     if (adminStatuses[adminIndex] == "Inactive")
//     {
//         cout << RED() << "\nAccount is inactive!" << RESET();
//         getch();
//         return;
//     }

//     cout << GREEN() << "\nLogin successful!" << RESET();
//     Sleep(1000);

//     int choice = -1; // random for first run

//     while (choice != 0)
//     {
//         choice = adminMenu(adminIDs[adminIndex]);

//         if (choice == 1)
//             customerManagementOperations(maxCustomers);
//         else if (choice == 2)
//             productCatalogueOperations(maxProducts);
//         else if (choice == 3)
//             transactionManagementOperations(maxCustomers, maxProducts, maxTransactions);
//         else if (choice == 4)
//             adminLoyaltyOverview(maxCustomers);
//         else if (choice == 5)
//             feedbackManagement();
//         else if (choice == 6)
//             adminNoticeBoard();
//         else if (choice == 7)
//             adminManagementOperations(maxAdmins);
//         else if (choice == 0)
//         {
//             cout << YELLOW() << "\nSigning out..." << RESET();
//             Sleep(700);
//         }
//         else
//         {
//             cout << RED() << "\n\tInvalid choice...Press any key to continue!" << RESET();
//             getch();
//         }
//     }
// }

// string getField(string record, int fieldNo)
// {
//     string field = "";
//     int barCount = 1;

//     for (int i = 0; i < static_cast<int>(record.length()); i++)
//     {
//         if (record[i] == '|')
//         {
//             barCount++;
//         }
//         else if (barCount == fieldNo)
//         {
//             field += record[i];
//         }
//     }

//     return field;
// }

// int loadCustomers(string customerIDs[], string usernames[], string passwords[], string statuses[], int points[], int maxCustomers)
// {
//     string record;
//     int customerCount = 0;
//     fstream file;

//     file.open("customers.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//             continue;

//         if (customerCount >= maxCustomers)
//             break;

//         customerIDs[customerCount] = getField(record, 1);
//         usernames[customerCount] = getField(record, 2);
//         passwords[customerCount] = getField(record, 3);
//         statuses[customerCount] = getField(record, 4);

//         string savedPoints = getField(record, 5);

//         if (savedPoints == "")
//             points[customerCount] = 0;
//         else
//             points[customerCount] = stoi(savedPoints);

//         customerCount++;
//     }

//     file.close();
//     return customerCount;
// }

// int loadAdmins(string adminIDs[], string adminUserNames[], string adminPasswords[], string adminStatuses[], int maxAdmins)
// {
//     string record;
//     int adminCount = 0;
//     fstream file;

//     file.open("admins.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//             continue;

//         if (adminCount >= maxAdmins)
//             break;

//         adminIDs[adminCount] = getField(record, 1);
//         adminUserNames[adminCount] = getField(record, 2);
//         adminPasswords[adminCount] = getField(record, 3);
//         adminStatuses[adminCount] = getField(record, 4);

//         adminCount++;
//     }

//     file.close();
//     return adminCount;
// }

// bool userNameCheck(string usernames[], int count, string username)
// {
//     for (int i = 0; i < count; i++)
//     {
//         if (usernames[i] == username)
//             return true;
//     }
//     return false;
// }

// string generateCustomerID(int customerCount)
// {
//     int id = customerCount + 1;
//     string customerID = "CUST";

//     if (id < 10)
//         customerID += "000";
//     else if (id < 100)
//         customerID += "00";
//     else if (id < 1000)
//         customerID += "0";

//     customerID += to_string(id);
//     return customerID;
// }

// string generateAdminID(int adminCount)
// {
//     int id = adminCount + 1;
//     string adminID = "ADM";

//     if (id < 10)
//         adminID += "000";
//     else if (id < 100)
//         adminID += "00";
//     else if (id < 1000)
//         adminID += "0";

//     adminID += to_string(id);
//     return adminID;
// }

// void adminManagementOperations(int maxAdmins)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = adminManagement();

//         if (choice == 1)
//             adminSignUp(maxAdmins);
//         else if (choice == 2)
//             viewAllAdmins(maxAdmins);
//         else if (choice == 0)
//         {
//             cout << YELLOW() << "\nReturning to Admin Dashboard..." << RESET();
//             Sleep(700);
//         }
//         else
//         {
//             cout << RED() << "\nInvalid choice...Press any key to continue!" << RESET();
//             getch();
//         }
//     }
// }

// void viewAllAdmins(int maxAdmins)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                    ALL ADMINS                    ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string adminIDs[50];
//     string adminUserNames[50];
//     string adminPasswords[50];
//     string adminStatuses[50];

//     int adminCount = loadAdmins(adminIDs, adminUserNames, adminPasswords, adminStatuses, maxAdmins);

//     if (adminCount == 0)
//     {
//         cout << YELLOW() << "\n\tNo admin records found." << RESET();
//     }
//     else
//     {
//         cout << WHITE() << "\n\tAdmin ID\tUsername\tStatus\n";
//         cout << CYAN() << "\t------------------------------------------------\n" << RESET();

//         for (int i = 0; i < adminCount; i++)
//         {
//             cout << YELLOW() << "\t" << adminIDs[i] << RESET() << WHITE() << "\t\t"
//                  << adminUserNames[i] << "\t\t" << RESET()
//                  << (adminStatuses[i] == "Active" ? GREEN() : RED()) << adminStatuses[i] << RESET() << endl;
//         }
//     }

//     cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
//     getch();
// }

// void customerManagementOperations(int maxCustomers)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = customerManagement();

//         if (choice == 1)
//             viewAllCustomers(maxCustomers);
//         else if (choice == 2)
//             searchCustomer(maxCustomers);
//         else if (choice == 3)
//             changeCustomerStatus(maxCustomers);
//         else if (choice == 0)
//         {
//             cout << YELLOW() << "\nReturning to Admin Dashboard..." << RESET();
//             Sleep(700);
//         }
//         else
//         {
//             cout << RED() << "\nInvalid choice...Press any key to continue!" << RESET();
//             getch();
//         }
//     }
// }

// void viewAllCustomers(int maxCustomers)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                  ALL CUSTOMERS                   ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string customerIDs[1000];
//     string usernames[1000];
//     string passwords[1000];
//     string statuses[1000];
//     int points[1000];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << YELLOW() << "\n\tNo customer records found." << RESET();
//     }
//     else
//     {
//         cout << WHITE() << "\n\tCustomer ID\tUsername\tStatus\tPoints\n";
//         cout << CYAN() << "\t------------------------------------------------\n" << RESET();

//         for (int i = 0; i < customerCount; i++)
//         {
//             cout << YELLOW() << "\t" << customerIDs[i] << RESET() << WHITE() << "\t"
//                  << usernames[i] << "\t\t" << RESET()
//                  << (statuses[i] == "Active" ? GREEN() : RED()) << statuses[i] << RESET()
//                  << YELLOW() << "\t" << points[i] << RESET() << endl;
//         }
//     }

//     cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
//     getch();
// }

// void searchCustomer(int maxCustomers)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                 SEARCH CUSTOMER                  ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string customerIDs[1000];
//     string usernames[1000];
//     string passwords[1000];
//     string statuses[1000];
//     int points[1000];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << YELLOW() << "\n\tNo customer records found." << RESET();
//     }
//     else
//     {
//         string searchID;
//         int customerIndex = -1;

//         cout << WHITE() << "\n\tEnter Customer ID: " << RESET();
//         cin >> searchID;

//         for (int i = 0; i < customerCount; i++)
//         {
//             if (customerIDs[i] == searchID)
//             {
//                 customerIndex = i;
//                 break;
//             }
//         }

//         if (customerIndex == -1)
//         {
//             cout << RED() << "\n\tCustomer not found!" << RESET();
//         }
//         else
//         {
//             cout << GREEN() << "\n\tCustomer Found!" << RESET();
//             cout << WHITE() << "\n\n\tCustomer ID : " << RESET() << YELLOW() << customerIDs[customerIndex] << RESET();
//             cout << WHITE() << "\n\tUsername    : " << RESET() << YELLOW() << usernames[customerIndex] << RESET();
//             cout << WHITE() << "\n\tStatus      : " << RESET()
//                  << (statuses[customerIndex] == "Active" ? GREEN() : RED()) << statuses[customerIndex] << RESET();
//             cout << WHITE() << "\n\tPoints      : " << RESET() << YELLOW() << points[customerIndex] << RESET();
//         }
//     }

//     cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
//     getch();
// }

// void changeCustomerStatus(int maxCustomers)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║           ACTIVATE / DEACTIVATE CUSTOMER         ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string customerIDs[1000];
//     string usernames[1000];
//     string passwords[1000];
//     string statuses[1000];
//     int points[1000];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);

//     if (customerCount == 0)
//     {
//         cout << YELLOW() << "\n\tNo customer records found." << RESET();
//         cout << WHITE() << "\nPress any key to return..." << RESET();
//         getch();
//         return;
//     }

//     string searchID;
//     int customerIndex = -1;

//     cout << WHITE() << "\n\tEnter Customer ID: " << RESET();
//     cin >> searchID;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (customerIDs[i] == searchID)
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << RED() << "\n\tCustomer not found!" << RESET();
//         getch();
//         return;
//     }

//     cout << WHITE() << "\n\tCustomer ID : " << RESET() << YELLOW() << customerIDs[customerIndex] << RESET();
//     cout << WHITE() << "\n\tUsername    : " << RESET() << YELLOW() << usernames[customerIndex] << RESET();
//     cout << WHITE() << "\n\tCurrent Status: " << RESET()
//          << (statuses[customerIndex] == "Active" ? GREEN() : RED()) << statuses[customerIndex] << RESET();

//     if (statuses[customerIndex] == "Active")
//         statuses[customerIndex] = "Inactive";
//     else
//         statuses[customerIndex] = "Active";

//     fstream file;
//     file.open("customers.txt", ios::out);

//     for (int i = 0; i < customerCount; i++)
//     {
//         file << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << statuses[i] << "|" << points[i] << endl;
//     }

//     file.close();

//     cout << WHITE() << "\n\n\tNew Status: " << RESET()
//          << (statuses[customerIndex] == "Active" ? GREEN() : RED()) << statuses[customerIndex] << RESET();

//     cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
//     getch();
// }

// void productCatalogueOperations(int maxProducts)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = productCatalogue();

//         if (choice == 1)
//             addProduct(maxProducts);
//         else if (choice == 2)
//             viewAllProducts(maxProducts);
//         else if (choice == 3)
//             searchProduct(maxProducts);
//         else if (choice == 4)
//             changeProductStatus(maxProducts);
//         else if (choice == 0)
//         {
//             cout << YELLOW() << "\n\tReturning to Admin Dashboard..." << RESET();
//             Sleep(700);
//         }
//         else
//         {
//             cout << RED() << "\n\tInvalid choice! Press any key to continue." << RESET();
//             getch();
//         }
//     }
// }

// int loadProducts(int maxProducts, string productIDs[], string productNames[], double productPrices[], string productStatuses[])
// {
//     string record;
//     int productCount = 0;
//     fstream file;

//     file.open("products.txt", ios::in);

//     while (getline(file, record))
//     {
//         if (record == "")
//             continue;

//         if (productCount >= maxProducts)
//             break;

//         productIDs[productCount] = getField(record, 1);
//         productNames[productCount] = getField(record, 2);
//         productPrices[productCount] = stod(getField(record, 3));
//         productStatuses[productCount] = getField(record, 4);

//         productCount++;
//     }

//     file.close();
//     return productCount;
// }

// string generateProductID(int productCount)
// {
//     int id = productCount + 1;
//     string productID = "PRD";

//     if (id < 10)
//         productID += "000";
//     else if (id < 100)
//         productID += "00";
//     else if (id < 1000)
//         productID += "0";

//     productID += to_string(id);
//     return productID;
// }

// void addProduct(int maxProducts)
// {
//     string productIDs[200];
//     string productNames[200];
//     double productPrices[200];
//     string productStatuses[200];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount >= maxProducts)
//     {
//         cout << RED() << "\nProduct limit reached!" << RESET();
//         cout << WHITE() << "\nPress any key to return..." << RESET();
//         getch();
//         return;
//     }

//     string productName;
//     double productPrice;

//     cout << WHITE() << "\nEnter Product Name: " << RESET();
//     getline(cin, productName);

//     if (productName == "")
//     {
//         cout << RED() << "\nProduct name cannot be empty!" << RESET();
//         cout << WHITE() << "\nPress any key to return..." << RESET();
//         getch();
//         return;
//     }

//     cout << WHITE() << "Enter Product Price: " << RESET();
//     if (!(cin >> productPrice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         cout << RED() << "\nInvalid price. Please enter a numeric value." << RESET();
//         cout << WHITE() << "\nPress any key to return..." << RESET();
//         getch();
//         return;
//     }
//     cin.ignore(1000, '\n');

//     if (productPrice <= 0)
//     {
//         cout << RED() << "\nProduct price must be greater than zero!" << RESET();
//         cout << WHITE() << "\nPress any key to return..." << RESET();
//         getch();
//         return;
//     }

//     string productID = generateProductID(productCount);

//     fstream file;
//     file.open("products.txt", ios::app);

//     file << productID << "|" << productName << "|" << productPrice << "|Active" << endl;

//     file.close();

//     cout << GREEN() << "\nProduct added successfully!" << RESET();
//     cout << WHITE() << "\nGenerated Product ID: " << RESET() << YELLOW() << productID << RESET();
//     cout << WHITE() << "\n\nPress any key to continue..." << RESET();
//     getch();
// }

// void viewAllProducts(int maxProducts)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                  ALL PRODUCTS                    ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string productIDs[200];
//     string productNames[200];
//     double productPrices[200];
//     string productStatuses[200];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << YELLOW() << "\nNo products found!" << RESET();
//     }
//     else
//     {
//         for (int i = 0; i < productCount; i++)
//         {
//             cout << WHITE() << "\nProduct ID: " << RESET() << YELLOW() << productIDs[i] << RESET();
//             cout << WHITE() << "\nName: " << RESET() << productNames[i];
//             cout << WHITE() << "\nPrice: Rs. " << RESET() << YELLOW() << productPrices[i] << RESET();
//             cout << WHITE() << "\nStatus: " << RESET()
//                  << (productStatuses[i] == "Active" ? GREEN() : RED()) << productStatuses[i] << RESET();
//             cout << CYAN() << "\n---------------------------------------" << RESET();
//         }
//     }

//     cout << WHITE() << "\n\nPress any key to return..." << RESET();
//     getch();
// }

// void searchProduct(int maxProducts)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                 SEARCH PRODUCT                   ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string productIDs[200];
//     string productNames[200];
//     double productPrices[200];
//     string productStatuses[200];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << YELLOW() << "\n\tNo products found!" << RESET();
//     }
//     else
//     {
//         string searchID;
//         int productIndex = -1;

//         cout << WHITE() << "\n\tEnter Product ID: " << RESET();
//         getline(cin, searchID);

//         for (int i = 0; i < productCount; i++)
//         {
//             if (productIDs[i] == searchID)
//             {
//                 productIndex = i;
//                 break;
//             }
//         }

//         if (productIndex == -1)
//         {
//             cout << RED() << "\n\tProduct not found!" << RESET();
//         }
//         else
//         {
//             cout << GREEN() << "\n\tProduct Found!" << RESET();
//             cout << WHITE() << "\n\n\tProduct ID : " << RESET() << YELLOW() << productIDs[productIndex] << RESET();
//             cout << WHITE() << "\n\tName       : " << RESET() << productNames[productIndex];
//             cout << WHITE() << "\n\tPrice      : " << RESET() << YELLOW() << productPrices[productIndex] << RESET();
//             cout << WHITE() << "\n\tStatus     : " << RESET()
//                  << (productStatuses[productIndex] == "Active" ? GREEN() : RED()) << productStatuses[productIndex] << RESET();
//         }
//     }

//     cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
//     getch();
// }

// void changeProductStatus(int maxProducts)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║           ACTIVATE / DEACTIVATE PRODUCT          ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string productIDs[200];
//     string productNames[200];
//     double productPrices[200];
//     string productStatuses[200];

//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);

//     if (productCount == 0)
//     {
//         cout << YELLOW() << "\n\tNo product records found." << RESET();
//         cout << WHITE() << "\nPress any key to return..." << RESET();
//         getch();
//         return;
//     }

//     string searchID;
//     int productIndex = -1;

//     cout << WHITE() << "\n\tEnter Product ID: " << RESET();
//     cin >> searchID;

//     for (int i = 0; i < productCount; i++)
//     {
//         if (productIDs[i] == searchID)
//         {
//             productIndex = i;
//             break;
//         }
//     }

//     if (productIndex == -1)
//     {
//         cout << RED() << "\n\tProduct not found!" << RESET();
//         getch();
//         return;
//     }

//     cout << WHITE() << "\n\tProduct ID : " << RESET() << YELLOW() << productIDs[productIndex] << RESET();
//     cout << WHITE() << "\n\tProduct Name : " << RESET() << productNames[productIndex];
//     cout << WHITE() << "\n\tCurrent Status: " << RESET()
//          << (productStatuses[productIndex] == "Active" ? GREEN() : RED()) << productStatuses[productIndex] << RESET();

//     if (productStatuses[productIndex] == "Active")
//         productStatuses[productIndex] = "Inactive";
//     else
//         productStatuses[productIndex] = "Active";

//     fstream file;
//     file.open("products.txt", ios::out);

//     for (int i = 0; i < productCount; i++)
//     {
//         file << productIDs[i] << "|" << productNames[i] << "|" << productPrices[i] << "|" << productStatuses[i] << endl;
//     }

//     file.close();

//     cout << WHITE() << "\n\n\tNew Status: " << RESET()
//          << (productStatuses[productIndex] == "Active" ? GREEN() : RED()) << productStatuses[productIndex] << RESET();

//     cout << WHITE() << "\n\n\tPress any key to continue!" << RESET();
//     getch();
// }

// void transactionManagementOperations(int maxCustomers, int maxProducts, int maxTransactions)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = transactionManagement();

//         if (choice == 1)
//             viewAllTransactions(maxTransactions);
//         else if (choice == 2)
//             searchTransaction(maxTransactions);
//         else if (choice == 3)
//             addCustomerPurchase(maxCustomers, maxProducts, maxTransactions);
//         else if (choice == 0)
//         {
//             cout << YELLOW() << "\n\tReturning to Admin Dashboard..." << RESET();
//             Sleep(700);
//         }
//         else
//         {
//             cout << RED() << "\n\tInvalid choice! Press any key to continue." << RESET();
//             getch();
//         }
//     }
// }

// int loadTransactions(int maxTransactions, string purchaseIDs[], string customerIDs[], string productIDs[], int quantities[], double unitPrices[], double totalAmounts[])
// {
//     fstream file;
//     file.open("transactions.txt", ios::in);

//     string record;
//     int transactionCount = 0;

//     while (getline(file, record))
//     {
//         if (record == "")
//             continue;

//         if (transactionCount >= maxTransactions)
//             break;

//         purchaseIDs[transactionCount] = getField(record, 1);
//         customerIDs[transactionCount] = getField(record, 2);
//         productIDs[transactionCount] = getField(record, 3);
//         quantities[transactionCount] = stoi(getField(record, 4));
//         unitPrices[transactionCount] = stod(getField(record, 5));
//         totalAmounts[transactionCount] = stod(getField(record, 6));

//         transactionCount++;
//     }

//     file.close();
//     return transactionCount;
// }

// string generatePurchaseID(int transactionCount)
// {
//     string purchaseID = "PUR";
//     int nextID = transactionCount + 1;

//     if (nextID < 10)
//         purchaseID += "000";
//     else if (nextID < 100)
//         purchaseID += "00";
//     else if (nextID < 1000)
//         purchaseID += "0";

//     purchaseID += to_string(nextID);
//     return purchaseID;
// }

// void addCustomerPurchase(int maxCustomers, int maxProducts, int maxTransactions)
// {
//     string customerIDs[1000], usernames[1000], passwords[1000], customerStatuses[1000];
//     int points[1000];

//     string productIDs[200], productNames[200], productStatuses[200];
//     double productPrices[200];

//     string purchaseIDs[1000], transactionCustomerIDs[1000], transactionProductIDs[1000];
//     int quantities[1000];
//     double unitPrices[1000], totalAmounts[1000];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, customerStatuses, points, maxCustomers);
//     int productCount = loadProducts(maxProducts, productIDs, productNames, productPrices, productStatuses);
//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, transactionCustomerIDs, transactionProductIDs, quantities, unitPrices, totalAmounts);

//     if (transactionCount >= maxTransactions)
//     {
//         cout << RED() << "\nTransaction storage is full!" << RESET();
//         getch();
//         return;
//     }

//     string customerID, productID;
//     int customerIndex = -1, productIndex = -1;

//     cout << WHITE() << "\nEnter Customer ID: " << RESET();
//     cin >> customerID;

//     for (int i = 0; i < customerCount; i++)
//     {
//         if (customerIDs[i] == customerID && customerStatuses[i] == "Active")
//         {
//             customerIndex = i;
//             break;
//         }
//     }

//     if (customerIndex == -1)
//     {
//         cout << RED() << "\nInvalid or inactive customer!" << RESET();
//         getch();
//         return;
//     }

//     cout << WHITE() << "\nEnter Product ID: " << RESET();
//     cin >> productID;

//     for (int i = 0; i < productCount; i++)
//     {
//         if (productIDs[i] == productID && productStatuses[i] == "Active")
//         {
//             productIndex = i;
//             break;
//         }
//     }

//     if (productIndex == -1)
//     {
//         cout << RED() << "\nInvalid or inactive product!" << RESET();
//         getch();
//         return;
//     }

//     int quantity;

//     cout << WHITE() << "\nEnter Quantity: " << RESET();
//     if (!(cin >> quantity))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         cout << RED() << "\nInvalid quantity. Please enter a whole number." << RESET();
//         getch();
//         return;
//     }

//     if (quantity <= 0)
//     {
//         cout << RED() << "\nQuantity must be greater than zero!" << RESET();
//         getch();
//         return;
//     }

//     double unitPrice = productPrices[productIndex];
//     double totalAmount = unitPrice * quantity;
//     int earnedPoints = static_cast<int>(totalAmount / 100);

//     points[customerIndex] += earnedPoints;

//     string purchaseID = generatePurchaseID(transactionCount);

//     fstream file;
//     file.open("transactions.txt", ios::app);

//     file << purchaseID << "|" << customerID << "|" << productID << "|" << quantity << "|" << unitPrice << "|" << totalAmount << endl;
//     file.close();

//     fstream customerFile;
//     customerFile.open("customers.txt", ios::out);

//     for (int i = 0; i < customerCount; i++)
//     {
//         customerFile << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << customerStatuses[i] << "|" << points[i] << endl;
//     }

//     customerFile.close();

//     cout << GREEN() << "\nPurchase recorded successfully!" << RESET();
//     cout << WHITE() << "\nPurchase ID: " << RESET() << YELLOW() << purchaseID << RESET();
//     cout << WHITE() << "\nTotal Amount: Rs. " << RESET() << YELLOW() << totalAmount << RESET();
//     cout << WHITE() << "\nPoints Earned: " << RESET() << YELLOW() << earnedPoints << RESET();

//     cout << WHITE() << "\n\nPress any key to continue..." << RESET();
//     getch();
// }

// int productCatalogue()
// {
//     system("cls");

//     int choice;

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                  PRODUCT CATALOGUE               ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();
//     cout << WHITE() << "\n  [1] Add New Product\n";
//     cout << "  [2] View All Products\n";
//     cout << "  [3] Search Product\n";
//     cout << "  [4] Change Product Status\n";
//     cout << RED() << "  [0] Back\n" << RESET();
//     cout << CYAN() << "\n╚══════════════════════════════════════════════════╝\n" << RESET();

//     cout << WHITE() << "\n\tEnter Here: " << RESET();

//     if (!(cin >> choice))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         return -1;
//     }

//     cin.ignore(1000, '\n');
//     return choice;
// }

// void viewAllTransactions(int maxTransactions)
// {
//     string purchaseIDs[1000], customerIDs[1000];
//     string productIDs[1000];

//     int quantities[1000];
//     double unitPrices[1000], totalAmounts[1000];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                 ALL TRANSACTIONS                 ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     if (transactionCount == 0)
//     {
//         cout << YELLOW() << "\nNo transactions found." << RESET();
//     }
//     else
//     {
//         for (int i = 0; i < transactionCount; i++)
//         {
//             cout << WHITE() << "\nPurchase ID: " << RESET() << YELLOW() << purchaseIDs[i] << RESET();
//             cout << WHITE() << "\nCustomer ID: " << RESET() << YELLOW() << customerIDs[i] << RESET();
//             cout << WHITE() << "\nProduct ID: " << RESET() << YELLOW() << productIDs[i] << RESET();
//             cout << WHITE() << "\nQuantity: " << RESET() << YELLOW() << quantities[i] << RESET();
//             cout << WHITE() << "\nUnit Price: Rs. " << RESET() << YELLOW() << unitPrices[i] << RESET();
//             cout << WHITE() << "\nTotal Amount: Rs. " << RESET() << YELLOW() << totalAmounts[i] << RESET();
//             cout << CYAN() << "\n--------------------------------------" << RESET();
//         }
//     }

//     cout << WHITE() << "\n\nPress any key to return..." << RESET();
//     getch();
// }

// void searchTransaction(int maxTransactions)
// {
//     string purchaseIDs[1000], customerIDs[1000];
//     string productIDs[1000];

//     int quantities[1000];
//     double unitPrices[1000], totalAmounts[1000];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║                SEARCH TRANSACTION                ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     if (transactionCount == 0)
//     {
//         cout << YELLOW() << "\nNo transactions found." << RESET();
//         getch();
//         return;
//     }

//     string searchID;
//     int transactionIndex = -1;

//     cout << WHITE() << "\nEnter Purchase ID: " << RESET();
//     cin >> searchID;

//     for (int i = 0; i < transactionCount; i++)
//     {
//         if (purchaseIDs[i] == searchID)
//         {
//             transactionIndex = i;
//             break;
//         }
//     }

//     if (transactionIndex != -1)
//     {
//         cout << GREEN() << "\nTransaction Found!" << RESET();
//         cout << WHITE() << "\nPurchase ID: " << RESET() << YELLOW() << purchaseIDs[transactionIndex] << RESET();
//         cout << WHITE() << "\nCustomer ID: " << RESET() << YELLOW() << customerIDs[transactionIndex] << RESET();
//         cout << WHITE() << "\nProduct ID: " << RESET() << YELLOW() << productIDs[transactionIndex] << RESET();
//         cout << WHITE() << "\nQuantity: " << RESET() << YELLOW() << quantities[transactionIndex] << RESET();
//         cout << WHITE() << "\nUnit Price: Rs. " << RESET() << YELLOW() << unitPrices[transactionIndex] << RESET();
//         cout << WHITE() << "\nTotal Amount: Rs. " << RESET() << YELLOW() << totalAmounts[transactionIndex] << RESET();
//     }
//     else
//     {
//         cout << RED() << "\nTransaction not found." << RESET();
//     }

//     cout << WHITE() << "\n\nPress any key to return..." << RESET();
//     getch();
// }

// void viewCustomerPurchaseHistory(string customerID, int maxTransactions)
// {
//     system("cls");

//     cout << CYAN() << "========================================\n";
//     cout << RESET() << BOLD_CYAN() << "          PURCHASE HISTORY\n" << RESET();
//     cout << CYAN() << "========================================\n" << RESET();

//     string purchaseIDs[1000];
//     string customerIDs[1000];
//     string productIDs[1000];
//     int quantities[1000];
//     double unitPrices[1000];
//     double totalAmounts[1000];

//     int transactionCount = loadTransactions(maxTransactions, purchaseIDs, customerIDs, productIDs, quantities, unitPrices, totalAmounts);

//     bool found = false;

//     cout << WHITE() << "\n\nPurchase ID\tProduct ID\tQuantity\tTotal Amount" << RESET();

//     for (int i = 0; i < transactionCount; i++)
//     {
//         if (customerIDs[i] == customerID)
//         {
//             found = true;
//             cout << YELLOW() << "\n" << purchaseIDs[i] << "\t" << productIDs[i] << "\t\t"
//                  << quantities[i] << "\t\t" << totalAmounts[i] << RESET();
//         }
//     }

//     if (found == false)
//         cout << YELLOW() << "\n\nNo purchase history found!" << RESET();

//     cout << WHITE() << "\n\nPress any key to continue..." << RESET();
//     getch();
// }

// void loyaltyRewardsOperations(string customerID, int &customerPoints, int maxCustomers)
// {
//     int choice = -1;

//     while (choice != 0)
//     {
//         choice = loyaltyRewards();

//         if (choice == 1)
//             customerLoyaltyOverview(customerPoints);
//         else if (choice == 2)
//             redeemPoints(customerID, customerPoints, maxCustomers);
//         else if (choice == 0)
//         {
//             cout << YELLOW() << "\nReturning to Customer Dashboard..." << RESET();
//             Sleep(700);
//         }
//         else
//         {
//             cout << RED() << "\nInvalid choice...Press any key to continue!" << RESET();
//             getch();
//         }
//     }
// }

// void redeemPoints(string customerID, int &customerPoints, int maxCustomers)
// {
//     system("cls");

//     int pointsToRedeem;

//     cout << CYAN() << "========================================\n";
//     cout << RESET() << BOLD_CYAN() << "             REDEEM POINTS\n" << RESET();
//     cout << CYAN() << "========================================\n" << RESET();

//     cout << WHITE() << "\nAvailable Points: " << RESET() << YELLOW() << customerPoints << RESET();
//     cout << WHITE() << "\nEnter points to redeem: " << RESET();

//     if (!(cin >> pointsToRedeem))
//     {
//         cin.clear();
//         cin.ignore(1000, '\n');
//         cout << RED() << "\nPlease enter a whole number." << RESET();
//         cout << WHITE() << "\n\nPress any key to continue..." << RESET();
//         getch();
//         return;
//     }

//     if (pointsToRedeem <= 0)
//     {
//         cout << RED() << "\nEnter a valid positive amount." << RESET();
//     }
//     else if (pointsToRedeem > customerPoints)
//     {
//         cout << RED() << "\nInsufficient loyalty points." << RESET();
//     }
//     else
//     {
//         string customerIDs[1000], usernames[1000];
//         string passwords[1000], statuses[1000];
//         int points[1000];

//         int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);
//         int customerIndex = -1;

//         for (int i = 0; i < customerCount; i++)
//         {
//             if (customerIDs[i] == customerID)
//             {
//                 customerIndex = i;
//                 break;
//             }
//         }

//         if (customerIndex != -1)
//         {
//             points[customerIndex] -= pointsToRedeem;

//             fstream customerFile;
//             customerFile.open("customers.txt", ios::out);

//             for (int i = 0; i < customerCount; i++)
//             {
//                 customerFile << customerIDs[i] << "|" << usernames[i] << "|" << passwords[i] << "|" << statuses[i] << "|" << points[i] << endl;
//             }

//             customerFile.close();

//             customerPoints = points[customerIndex];
//             double discount = pointsToRedeem / 10.0;

//             cout << GREEN() << "\nPoints redeemed successfully!" << RESET();
//             cout << WHITE() << "\nPoints Redeemed: " << RESET() << YELLOW() << pointsToRedeem << RESET();
//             cout << WHITE() << "\nDiscount Value: Rs. " << RESET() << YELLOW() << discount << RESET();
//             cout << WHITE() << "\nRemaining Points: " << RESET() << YELLOW() << customerPoints << RESET();
//         }
//         else
//         {
//             cout << RED() << "\nCustomer record could not be found." << RESET();
//         }
//     }

//     cout << WHITE() << "\n\nPress any key to continue..." << RESET();
//     getch();
// }

// void adminLoyaltyOverview(int maxCustomers)
// {
//     system("cls");

//     cout << CYAN() << "╔══════════════════════════════════════════════════╗\n";
//     cout << RESET() << BOLD_CYAN() << "║             CUSTOMER LOYALTY OVERVIEW            ║\n" << RESET();
//     cout << CYAN() << "╠══════════════════════════════════════════════════╣\n" << RESET();

//     string customerIDs[1000];
//     string usernames[1000];
//     string passwords[1000];
//     string statuses[1000];
//     int points[1000];

//     int customerCount = loadCustomers(customerIDs, usernames, passwords, statuses, points, maxCustomers);
//     int totalPoints = 0;

//     if (customerCount == 0)
//     {
//         cout << YELLOW() << "\nNo customer records found." << RESET();
//     }
//     else
//     {
//         cout << WHITE() << "\nCustomer ID\tUsername\tPoints\n";
//         cout << CYAN() << "--------------------------------------------------\n" << RESET();

//         for (int i = 0; i < customerCount; i++)
//         {
//             cout << YELLOW() << customerIDs[i] << RESET() << WHITE() << "\t"
//                  << usernames[i] << "\t\t" << RESET() << YELLOW() << points[i] << RESET() << endl;

//             totalPoints += points[i];
//         }

//         cout << WHITE() << "\nTotal Customers: " << RESET() << YELLOW() << customerCount << RESET();
//         cout << WHITE() << "\nTotal Loyalty Points: " << RESET() << YELLOW() << totalPoints << RESET();
//     }

//     cout << WHITE() << "\n\nPress any key to return..." << RESET();
//     getch();
// }

// // Colour helper function definitions
// string RESET()
// {
//     return "\033[0m";
// }

// string CYAN()
// {
//     return "\033[36m";
// }

// string BOLD_CYAN()
// {
//     return "\033[1;36m";
// }

// string WHITE()
// {
//     return "\033[37m";
// }

// string YELLOW()
// {
//     return "\033[33m";
// }

// string GREEN()
// {
//     return "\033[32m";
// }

// string RED()
// {
//     return "\033[31m";
// }
