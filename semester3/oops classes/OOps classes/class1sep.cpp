#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    float balance;

public:
    void setData(int accNo, float bal) {
        accountNumber = accNo;
        balance = bal;
    }

    void deposit(float amount) {
        if (amount > 0)
            balance += amount;
    }

    void withdraw(float amount) {
        if (amount > 0 && amount <= balance)
            balance -= amount;
        else
            cout << "Insufficient balance!" << endl;
    }

    void display() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc;
    acc.setData(1010225, 5000);

    acc.deposit(25440);
    acc.withdraw(1500);

    acc.display();
    return 0;
}