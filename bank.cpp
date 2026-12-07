#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;

public:
    BankAccount(int accNo, double initialBalance) {
        accountNumber = accNo;
        balance = initialBalance;
    }

    // Abstraction: Public interface
    virtual void showAccountType() = 0;

    void checkBalance() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Current Balance: Rs. " << balance << endl;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Money deposited successfully!" << endl;
        } else {
            cout << "Invalid amount!" << endl;
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid amount!" << endl;
        }
        else if (amount <= balance) {
            balance -= amount;
            cout << "Money withdrawn successfully!" << endl;
        }
        else {
            cout << "Insufficient balance!" << endl;
        }
    }

    virtual ~BankAccount() {}
};

// Derived class
class SavingsAccount : public BankAccount {
public:
    SavingsAccount(int accNo, double initialBalance)
        : BankAccount(accNo, initialBalance) {
    }

    void showAccountType() override {
        cout << "Account Type: Savings Account" << endl;
    }
};

int main() {
    int accNo;
    double initialBalance;
    int choice;
    double amount;

    cout << "===== BANK MANAGEMENT SYSTEM =====" << endl;

    cout << "Enter Account Number: ";
    cin >> accNo;

    cout << "Enter Initial Balance: ";
    cin >> initialBalance;

    if (initialBalance < 0) {
        cout << "Invalid initial balance!" << endl;
        return 0;
    }

    SavingsAccount account(accNo, initialBalance);

    do {
        cout << "\n===== BANK MENU =====" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Show Account Type" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                account.checkBalance();
                break;

            case 2:
                cout << "Enter deposit amount: ";
                cin >> amount;
                account.deposit(amount);
                break;

            case 3:
                cout << "Enter withdrawal amount: ";
                cin >> amount;
                account.withdraw(amount);
                break;

            case 4:
                account.showAccountType();
                break;

            case 5:
                cout << "Thank you for using our bank!" << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}