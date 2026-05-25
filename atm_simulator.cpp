#include <iostream>
using namespace std;

int main() {
    int balance = 778;
    int pin = 1234;
    
    cout << "Bank Of America\n";
    cout << "Enter PIN: ";
    int inputPin;
    cin >> inputPin;
    
    if (inputPin != pin) {
        cout << "Wrong PIN!\n";
        return 1;
    }
    
    while (true) {
        cout << "\nBalance: $" << balance << "\n";
        cout << "1. Withdraw  2. Deposit  3. Change PIN  4. Exit\n";
        cout << "Choice: ";
        
        int choice;
        cin >> choice;
        
        int amount;
        if (choice == 1) {  
            cout << "Amount: $";
            cin >> amount;
            if (amount <= balance) {
                balance -= amount;
                cout << "New Balance: $" << balance << "\n";
            } else {
                cout << "Not enough money!\n";
            }
        }
        else if (choice == 2) {  
            cout << "Amount: $";
            cin >> amount;
            balance += amount;
            cout << "New Balance: $" << balance << "\n";
        }
        else if (choice == 3) {  
            cout << "New PIN: ";
            cin >> pin;
            cout << "PIN changed to " << pin << "\n";
        }
        else if (choice == 4) {  
            cout << "Goodbye!\n";
            break;
        }
    }
    
    return 0;
}