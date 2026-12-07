
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// ============================================
//              FUNCTION PROTOTYPES
// ============================================

void divider();
void checkBalance(double balance);
void withdrawMoney(double &balance);
void depositMoney(double &balance);
void displayMenu();
void exitProgram();


int main() {

    // ============================================
    //              ATM INITIALIZATION
    // ============================================

    int totalPasswordattempts = 3;
    const string correctPassword = "password123";
    string Password;
    bool accessgranted = false;

    cout << "============================================" << endl;
    cout << "           WELCOME TO ATM SIMULATOR          " << endl;
    cout << "============================================" << endl;
    cout << " Enter Your Password: ";

    // ============================================
    //              PASSWORD VERIFICATION
    // ============================================

    for (int Password_attempts = 0;
     Password_attempts < totalPasswordattempts;
     Password_attempts++) {

    if (!(cin >> Password)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input. Please enter a Password." << endl;
    }
    else if (Password == correctPassword) {
        accessgranted = true;
        break;
    }
    else {
        cout << "Incorrect Password. Please try again." << endl;
    }
    cout << "You have "
         << totalPasswordattempts - Password_attempts - 1 << " attempts left." << endl;

    if (Password_attempts == totalPasswordattempts - 1) {
        cout << "Too many failed attempts. Access denied." << endl;
        return 0;
    }
}

    // ============================================
    //              ACCESS GRANTED
    // ============================================

  if (accessgranted) {
    divider();
        cout << "              Access Granted!" << endl;

        int choice;
        double balance = 1000.0; // Initialize balance

    // ============================================
    //                 MAIN ATM MENU
    // ============================================

    do {
      divider();
        displayMenu();


        if(!(cin >> choice)) {

            divider();
            cout << "\nInvalid input. Please enter a number." << endl;
            divider();
            cout << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        // ============================================
        //              MENU SELECTION
        // ============================================

        switch (choice) {
            case 1:
              divider();
                checkBalance(balance);
                break;

            case 2:
                divider();
                withdrawMoney(balance);

                break;

            case 3:
                divider();

                depositMoney(balance);

                break;

            case 4:
              divider();
                exitProgram();
              divider();
                break;

            default:
              divider();
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 4);
}
     else {
        cout << "\nToo many failed attempts. Access Denied!" << endl;
    }
}


// ============================================
//              CHECK BALANCE
// ============================================

void checkBalance(double balance) {
    cout << "Your balance is $" << fixed << setprecision(2) << balance << endl;
}


// ============================================
//              WITHDRAW MONEY
// ============================================

void withdrawMoney(double &balance) {
    double withdrawAmount;
    cout << "Enter amount to withdraw: ";

    if(!(cin >> withdrawAmount)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input. Please enter a number." << endl;
    } else if (withdrawAmount <= 0) {
        cout << "Invalid amount. Please enter a positive number." << endl;
    } else if (withdrawAmount > balance) {
        cout << "Insufficient funds" << endl;
        checkBalance(balance);
        divider();
    } else {
        balance -= withdrawAmount;
        cout << "You have withdrawn $" << fixed << setprecision(2) << withdrawAmount << endl;
        checkBalance(balance);
        divider();
    }
}


// ============================================
//              DEPOSIT MONEY
// ============================================

void depositMoney(double &balance) {
    double depositAmount;
    cout << "Enter amount to deposit: ";

    if(!(cin >> depositAmount)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid input. Please enter a number." << endl;
    } else if (depositAmount <= 0) {
        cout << "Invalid amount. Please enter a positive number." << endl;
    }
    else if (depositAmount > 100000) {
        cout << "Deposit limit exceeded. Please enter an amount less than or equal to $100,000." << endl;
    }
    else {
        balance += depositAmount;
        cout << "You have deposited $" << fixed << setprecision(2) << depositAmount << endl;
        checkBalance(balance);
        divider();
    }
}


// ============================================
//                 DISPLAY MENU
// ============================================

void displayMenu() {
    cout << "\nWhat would you like to do?" << endl;
    cout << "1) Check Balance" << endl;
    cout << "2) Withdraw Money" << endl;
    cout << "3) Deposit Money" << endl;
    cout << "4) Exit" << endl;
    cout << "Enter your choice here --> ";
}


// ============================================
//                 EXIT PROGRAM
// ============================================

void exitProgram() {
    cout << "Thank you for using the ATM Simulator!" << endl;
}


// ============================================
//                   DIVIDER
// ============================================

void divider(){
  cout << "============================================" << endl;
}
