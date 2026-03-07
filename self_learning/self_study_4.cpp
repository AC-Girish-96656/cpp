/*
Create a class named Laptop with the following specifications: 
Class Requirements: 
Private data members: 
brandId 
price 
A parameterless constructor that: 
Initializes brandId to 1 
Initializes price to 50000 
Displays the message: 
"Laptop Constructor Called" 
A destructor that displays the message: 
"Laptop Destructor Called" 
A member function display() that prints the laptop details.
*/
#include<iostream>
using namespace std;
class Laptop
{
    private:
    int brandId;
    float price;
    public:
    //constructor
    Laptop():brandId(1),price(50000)
    { 
        cout<<"Laptop parameter less contructor called"<<endl;
    }
    //memeber function
    void display()
    {
        cout<<"Brand ID: "<<this->brandId<<endl;
        cout<<"Price : "<<this->price<<endl;

    }
    //desctructor
    ~Laptop()
    {
        cout<<"Laptop destructor called"<<endl;
    }
};
int main()
{
    Laptop l1;
    l1.display();

    return 0;
}