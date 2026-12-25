
#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    BankAccount(int accNo, string name, double bal) {
        accountNumber = accNo;
        accountHolder = name;
        balance = bal;
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Amount deposited successfully!\n";
        }
        else {
            cout << "Invalid amount!\n";
        }
    }
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Amount withdrawn successfully!\n";
        }
        else {
            cout << "Insufficient balance or invalid amount!\n";
        }
    }
    void checkBalance() {
        cout << "Current Balance: " << balance << endl;
    }


    void displayAccount() {
        cout << "\nAccount Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account(101, "Noman", 5000);

    int choice;
    double amount;

    do {
        cout << " BANK MENU "<< endl;
        cout << "1. Deposit"<< endl;
        cout << "2. Withdraw"<< endl;
        cout << "3. Check Balance"<< endl;
        cout << "4. Display Account"<< endl;
        cout << "5. Exit"<< endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter deposit amount: ";
            cin >> amount;
            account.deposit(amount);
            break;

        case 2:
            cout << "Enter withdraw amount: ";
            cin >> amount;
            account.withdraw(amount);
            break;

        case 3:
            account.checkBalance();
            break;

        case 4:
            account.displayAccount();
            break;

        case 5:
            cout << "Thank you for using our bank!\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}



