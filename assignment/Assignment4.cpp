#include<iostream>
using namespace std;
class Time
{
    private:
    int s;
    int m;
    int h;
    public:
    Time(void):s(0),m(0),h(0)
    {}
    Time(int h,int m,int s):h(h),m(m),s(s)
    {}
    void setHour(int h)
    {
        this->h=h;
    }
    void setMinute(int m)
    {
        this->m=m;
    }
    void setSeconds(int s)
    {
        this->s=s;
    }
    int getHour()
    {
        return this->h;
    }
    int getMinute()
    {
        return this->m;
    }
    int getSeconds()
    {
        return this->s;
    }
};
int menuList()
{
    int choice;
    cout<<"0. EXIT"<<endl;
    cout<<"1. Add time"<<endl;
    cout<<"2. Display All time"<<endl;
    cout<<"3. Display only hourse of all time"<<endl;
    cin>>choice;
    return choice;
}
int main()
{
    Time *arr=new Time[5];
    int i=0;
    int choice;
    while((choice=menuList())!=0 )
    {
        switch (choice)
        {
        case 1:
            if(i<5)
            {
                int h,m,s;
                cout<<"hours: ";
                cin>>h;
                arr[i].setHour(h);
                cout<<endl;
                cout<<"Minutes: ";
                cin>>m;
                arr[i].setMinute(m);
                cout<<endl;
                cout<<"Seconds:  ";
                cin>>s;
                arr[i].setSeconds(s);
                cout<<endl;
            }
            else 
            cout<<"Array full"<<endl;
            break;
        case 2:
            for(int index=0;index<=i;index++)
            {
                cout<<"Time : "<<arr[index].getHour()<<":"<<arr[index].getMinute()<<":"<<arr[index].getSeconds()<<endl;;
            }
            continue;
        case 3:
            for(int index=0;index<=i;index++)
            {
                cout<<"Hour :"<<arr[index].getHour()<<endl;
            }
            continue;
        
      
        }
        
    }
    return 0;
}
