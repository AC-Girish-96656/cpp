#include <iostream>
using namespace std;

class Programmer
{
    public:
    Programmer()
    { 
        cout<<"Programmer constructor\n"; 
    }
    void work()
    { 
        cout<<"Coding\n"; 
    }
};

class Teacher
{
    public:
    Teacher()
    { 
        cout<<"Teacher constructor\n"; 
    }
    void work()
    { 
        cout<<"Teaching\n"; 
    }
};

class ProgrammingTeacher : public Programmer, public Teacher
{
public:
    ProgrammingTeacher()
    { 
        cout<<"ProgrammingTeacher constructor\n"; 
    }
};

int main()
{
    ProgrammingTeacher p;
    p.Programmer::work();
    p.Teacher::work();
}