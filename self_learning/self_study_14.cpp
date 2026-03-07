#include <iostream>
using namespace std;

class BankAccount
{
    double balance;

public:
    BankAccount(){ balance=0; }

    void deposit(double amt)
    {
        if(amt<0) throw amt;
        balance+=amt;
    }

    void withdraw(double amt)
    {
        if(amt<0) throw amt;
        if(amt>balance) throw "Insufficient Balance";
        balance-=amt;
    }

    void display()
    {
        cout<<balance<<endl;
    }
};

int main()
{
    BankAccount b;

    try
    {
        b.deposit(-5);
    }
    catch(double a)
    {
        cout<<"Negative amount "<<a<<endl;
    }
    catch(const char *s)
    {
        cout<<s<<endl;
    }
}