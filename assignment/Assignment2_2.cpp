#include<iostream>
using namespace std;

class tollBoth
{
    private:
    unsigned int cars;
    double totalMoney;

    public:
    tollBoth()
    {
        this->cars=0;
        this->totalMoney=0;
    }
    void payingCars()
    {
        this->cars++;
        this->totalMoney+=0.5;
    }
    void nopayCars()
    {
        this->cars++;
    }
    void printConsole()
    {
        cout<<"Cars passed: "<<this->cars<<endl;
        cout<<"Total amount: "<<this->totalMoney<<endl;;
        cout<<"No. of paying cars: "<<(this->totalMoney/0.5)<<endl;;
        cout<<"no. of non paying cars: "<<cars-(this->totalMoney/0.5);
    }
};

int main()
{
    tollBoth t1;
    t1.payingCars();
    t1.payingCars();
    t1.nopayCars();
    t1.nopayCars();
    t1.printConsole();
    return 0;
}