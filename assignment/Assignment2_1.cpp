#include<iostream>
using namespace std;
class Box
{
    private:
    int length;
    int width;
    int height;
    public:
    Box():length(0),width(0),height(0){
        calculateVolume();
    }
    Box(int value):length(value),width(value),height(value){
        calculateVolume();
    }
    Box(int length,int width,int height):length(length),width(width),height(height){
        calculateVolume();
    }
    void calculateVolume()
    {
        cout<<"Volume is : "<<this->length*this->width*this->height<<endl;
    }


};
int menuList()
{
    int choice;
    cout<<"Enter your choice: "<<endl;
    cout<<"0. EXIT"<<endl;
    cout<<"1. Calculate Volume with default values"<<endl;
    cout<<"2. Calculate Volume with length,breadth and height with same value"<<endl;
    cout<<"3. Calculate Volume with different length,breadth and height values."<<endl;
    cin>>choice;
    return choice;
}
int main()
{
    
    int choice;
    while((choice=menuList())!=0)
    {
        switch (choice)
        {
        case 1:
        {
            Box b;
            break;
        }
        case 2:
        {
            int value;
            cout<<"Enter a value to calulate volume with same value: ";
            cin>>value;
            Box b1(value);
            break;
        }
        case 3:
        {
            int l,w,h;
            cout<<"Enter length, width,height: ";
            cin>>l>>w>>h;
            Box(l,w,h);
            break;
        }

        }
    }
    return 0;
}