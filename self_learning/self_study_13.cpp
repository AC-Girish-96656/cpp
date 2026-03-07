#include <iostream>
using namespace std;

class Payment
{
public:
    virtual void makePayment(double amt)=0;
};

class CreditCard : public Payment
{
public:
    void makePayment(double amt)
    {
        cout<<"CreditCard "<<amt<<endl;
    }
};

class UPI : public Payment
{
public:
    void makePayment(double amt)
    {
        cout<<"UPI "<<amt<<endl;
    }
};

class Cash : public Payment
{
public:
    void makePayment(double amt)
    {
        cout<<"Cash "<<amt<<endl;
    }
};

class PaymentFactory
{
public:
    static Payment* create(char mode)
    {
        if(mode=='c') return new CreditCard;
        if(mode=='u') return new UPI;
        return new Cash;
    }
};

int main()
{
    Payment *p;
    p = PaymentFactory::create('u');
    p->makePayment(500);
}