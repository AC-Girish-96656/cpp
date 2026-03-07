#include <iostream>
using namespace std;

namespace college
{
    class Student
    {
        int id;
        public:
        Student(int i)
        { 
            id=i; 
        }
        void display()
        { 
            cout<<"Student ID: "<<id<<endl; 
        }
    };

class Teacher
    {
        int id;
        public:
        Teacher(int i)
        { 
            id=i; 
        }
        void display()
        { 
            cout<<"Teacher ID: "<<id<<endl; 
        }
    };
}//namespace college ending

int main()
{
    college::Student s(101);
    college::Teacher t(201);

    s.display();
    t.display();
}