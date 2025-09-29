#include <iostream>
#include <cassert>
using namespace std;

/*
   Banking System Project
   Author: Kavery Smith
   Date: 2025
*/

int main() {
    double balance = 0.0;  
    int choice;            
    bool running = true;   

    cout << "================================\n";
    cout << "   Banking System Project\n";
    cout << "   Author: Kavery Smith\n";
    cout << "================================\n\n";

    while (running) {
        // Display menu
        cout << "\n======== BANKING SYSTEM ========\n";
        cout << "1. Deposit Money\n";
        cout << "2. Withdraw Money\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";
        cout << "================================\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1: { // Deposit
                double depositAmount;
                cout << "Enter amount to deposit: ";
                cin >> depositAmount;

                if (depositAmount > 0) {
                    balance += depositAmount;
                    assert(balance >= 0);
                    cout << "Deposit successful! New balance: $" 
                         << balance << endl;
                } else {
                    cout << "Invalid amount. Deposit must be positive.\n";
                }
                break;
            }
            case 2: { // Withdraw
                double withdrawAmount;
                cout << "Enter amount to withdraw: ";
                cin >> withdrawAmount;

                if (withdrawAmount <= 0) {
                    cout << "Invalid amount. Withdrawal must be positive.\n";
                } 
                else if (withdrawAmount > balance) {
                    cout << "Insufficient funds! Withdrawal failed.\n";
                } 
                else {
                    balance -= withdrawAmount;
                    assert(balance >= 0);
                    cout << "Withdrawal successful! New balance: $" 
                         << balance << endl;
                }
                break;
            }
            case 3: { // Check balance
                cout << "Your current balance is: $" 
                     << balance << endl;
                break;
            }
            case 4: { // Exit
                cout << "Exiting the banking system. "
                        "Thank you for using our service!\n";
                running = false;
                break;
            }
            default:
                cout << "Invalid option! Please choose a valid menu option.\n";
        }
    }

    return 0;
}

