#include <iostream>
using namespace std;


class BankAccount {
protected:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    
    BankAccount(int accNo, string name, double bal) {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    
    void deposit(double amount) {
        balance += amount;
        cout << "Amount Deposited Successfully!\n";
    }

    
    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Amount Withdrawn Successfully!\n";
        } else {
            cout << "Insufficient Balance!\n";
        }
    }

    
    void display() {
        cout << "\nAccount Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Balance: $" << balance << endl;
    }
};


class SavingsAccount : public BankAccount {
private:
    double interestRate;

public:

    SavingsAccount(int accNo, string name, double bal, double rate)
        : BankAccount(accNo, name, bal) {
        interestRate = rate;
    }

    void addInterest() {
        double interest = balance * interestRate / 100;
        balance += interest;
        cout << "Interest Added Successfully!\n";
    }
};


class CurrentAccount : public BankAccount {
private:
    double overdraftLimit;

public:
  
    CurrentAccount(int accNo, string name, double bal, double limit)
        : BankAccount(accNo, name, bal) {
        overdraftLimit = limit;
    }

    void withdraw(double amount) {
        if (amount <= balance + overdraftLimit) {
            balance -= amount;
            cout << "Amount Withdrawn (Overdraft Allowed)!\n";
        } else {
            cout << "Overdraft Limit Exceeded!\n";
        }
    }
};


int main() {
    
    SavingsAccount sa(101, "John Doe", 5000, 5);
    sa.display();
    sa.deposit(1000);
    sa.addInterest();
    sa.withdraw(2000);
    sa.display();

    cout << "\n------------------------\n";

    
    CurrentAccount ca(202, "Jane Smith", 3000, 1000);
    ca.display();
    ca.withdraw(3500);
    ca.deposit(500);
    ca.display();

    return 0;
}
