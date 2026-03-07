#include<iostream>
using namespace std;

class Date
{
    private:
    int day;
    int month;
    int year;
    public:
    
    void initDate()
    {
        this->day=1;
        this->month=1;
        this->year=2000;
    }

    void acceptDateFromConsole()
    {
        cout<<"Enter date-"<<endl;
        cout<<"Day: ";
        cin>>this->day;
        cout<<"Month: ";
        cin>>this->month;
        cout<<"Year: ";
        cin>>this->year;
    }

    void printDateOnConsole()
    {
        cout<<"Date :"<<this->day<<"/"<<this->month<<"/"<<this->year;
        cout<<endl;
    }

    bool isLeapYear()
    {
        return this->year%4;
    }
};
int menuList()
{
    int choice;
    cout<<"Enter your choice: "<<endl;
    cout<<"0. EXIT"<<endl;
    cout<<"1. Initiate date: "<<endl;
    cout<<"2. Accept Date: "<<endl;
    cout<<"3. Print Date on console: "<<endl;
    cout<<"4. Is a leap year: "<<endl;
    cin>>choice;
    return choice;
}
int main()
{
    int choice;
    while((choice=menuList())!=0)
    {
        Date d;
        bool leap;
        switch (choice)
        {
        case 1:
            d.initDate();
            break;
        case 2:
            d.acceptDateFromConsole();
            break;
        case 3:
            d.printDateOnConsole();
            break;
        case 4:
            leap=d.isLeapYear();
            if(leap) cout<<"NOT a leap year"<<endl;
            else cout<<"Leap year"<<endl;;
            break;
        }
        
    }
    return 0;
}