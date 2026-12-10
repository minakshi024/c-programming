#include <iostream>
using namespace std;

class BankAccount
{
private:
    int balance;          

protected:
    int accountNumber;       

public:
    void setData(int accNo, int bal)
    {
        accountNumber = accNo;
        balance = bal;
    }

    void deposit(int amount)
    {
        balance += amount;
    }

    void display()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: Rs. " << balance << endl;
    }
};

int main()
{
    BankAccount account;

    account.setData(101, 5000);
    account.deposit(2000);
    account.display();

    return 0;
}