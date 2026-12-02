#include <iostream>
#include <iomanip>
using namespace std;

void Divider(){
  cout << "============================================" << endl;
}

int main() {
    int userpin=0000, total_PIN_attempts = 3;

    cout << "============================================" << endl;
    cout << "           WELCOME TO ATM SIMULATOR          " << endl;
    cout << "============================================" << endl;
    cout << " Enter Your PIN Number: ";
    for (int PIN_attempts = 0; PIN_attempts < total_PIN_attempts; PIN_attempts++) {
        
        if (!(cin >> userpin)) {
            cin.clear();
            cin.ignore(1000, '\n');
            Divider();
            cout << "\nInvalid input. Please enter a number." << endl;
            cout << "You have " << total_PIN_attempts - PIN_attempts - 1 << " attempts left." << endl;
            Divider();
            cout << "Enter Your PIN Number: ";

        
        }
        else {
        if (userpin == 1234) {
            break;
        } else {
          Divider();
            cout << "\nIncorrect PIN. Please try again." << endl;
            cout << "You have " << total_PIN_attempts - PIN_attempts - 1 << " attempts left." << endl;
          Divider();
            if (PIN_attempts == total_PIN_attempts - 1) {
                cout << "\nToo many incorrect attempts. Access denied." << endl;
              Divider();
                return 0;
            }
            
        }
    }}
   
  if (userpin == 1234) {
    Divider();
        cout << "              Access Granted!" << endl;
    
        int choice;
        double balance = 1000.0; // Initialize balance
    do {
      Divider();
        cout << "\nWhat would you like to do?" << endl;
        cout << "1) Check Balance" << endl;
        cout << "2) Withdraw Money" << endl;
        cout << "3) Deposit Money" << endl;
        cout << "4) Exit" << endl;
        cout << "Enter your choice here --> ";
       
        if(!(cin >> choice)) {
            Divider();
            cout << "\nInvalid input. Please enter a number." << endl;
            Divider();
            cout << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }
        switch (choice) {
            case 1:
              Divider();
                cout << "Your balance is $" << fixed << setprecision(2) << balance << endl;
              
                break;
            case 2:
                Divider();
                cout << "Enter amount to withdraw: " ;
                double withdrawAmount;
                if(!(cin >> withdrawAmount)) {
                    Divider();
                    cout << "\nInvalid input. Please enter a number." << endl;
                    Divider();
                    cout << endl;
                    cin.clear();
                    cin.ignore(1000, '\n');
                    continue;
                }
               Divider();
               if (withdrawAmount <= 0) {
                    cout << "Invalid amount. Please enter a positive number." << endl;
                    break;
                }
                else if (withdrawAmount > balance) {
                    cout << "Insufficient funds. Your balance is $" << fixed << setprecision(2) << balance << endl;
                    break;
                }
                else {
                    cout << "You have withdrawn $" << fixed << setprecision(2) << withdrawAmount << endl;
                }
                balance -= withdrawAmount;
                
              
                break;
            case 3:
                Divider();
                cout << "Enter amount to deposit: ";

                double depositAmount;
                if(!(cin >> depositAmount)) {
                    Divider();
                    cout << "\nInvalid input. Please enter a number." << endl;
                    Divider();
                    cout << endl;
                    cin.clear();
                    cin.ignore(1000, '\n');
                    continue;
                }
                if (depositAmount <= 0) {
                  Divider();
                    cout << "Invalid amount. Please enter a positive number." << endl;
                    break;
                }
                balance += depositAmount;
                Divider();
                cout << "You have deposited $" << fixed << setprecision(2) << depositAmount << endl;
                
                break;
            case 4:
              Divider();
                cout << "Thank you for using the ATM Simulator!" << endl;
              Divider();
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 4);
}
     else {

        cout << "\nToo many failed attempts. Access Denied!" << endl;
    }
}
