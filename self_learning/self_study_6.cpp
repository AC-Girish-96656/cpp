#include <iostream>
using namespace std;

class BankAccount
{
    int accountNumber;
    string name;
    double balance;

public:
    BankAccount()
    {
        accountNumber = 1;
        name = "User";
        balance = 0;
    }

    void deposit(double amt)
    {
        this->balance += amt;
    }

    void withdraw(double amt)
    {
        this->balance -= amt;
    }

    void display()
    {
        cout<<this->balance<<endl;
    }
};

int main()
{
    BankAccount b;
    cout<<"calling deposit method"<<endl;
    b.deposit(1000);
    cout<<"calling withdraw method"<<endl;
    b.withdraw(200);
    cout<<"Balance: ";
    b.display();
}