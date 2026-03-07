#include <iostream>
using namespace std;

class Person
{
public:
    string name;
    int age;
    virtual void work()=0;

    void display()
    {
        cout<<name<<" "<<age<<endl;
    }
};

class Student : public Person
{
public:
    int marks;

    void study()
    {
        cout<<"Studying\n";
    }

    void work()
    {
        cout<<"Student work\n";
    }
};

class Teacher : public Person
{
public:
    int salary;

    void teach()
    {
        cout<<"Teaching\n";
    }

    void work()
    {
        cout<<"Teacher work\n";
    }
};

int main()
{
    Student s;
    Teacher t;

    Person *p;

    p=&s;
    p->work();

    p=&t;
    p->work();
}