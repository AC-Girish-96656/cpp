#include <iostream>
#include <memory>
using namespace std;

class Student
{
public:
    void display(){ cout<<"Student"<<endl; }
};

int main()
{
    try
    {
        unique_ptr<Student> s(new Student);
        s->display();
    }
    catch(...)
    {
        cout<<"invalid input"<<endl;
    }
}