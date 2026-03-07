#include <iostream>
using namespace std;

class InvalidMarks
{
private:
    string message;

public:
    InvalidMarks(string messages)
    {
        this->message = messages;
    }

    string getMessage()
    {
        return message;
    }
};

class Student
{
    int marks;

public:
    void setMarks(int m)
    {
        if (m < 0)
            throw InvalidMarks("Invalid marks");
        marks = m;
    }
};

int main()
{
    Student s;

    try
    {
        s.setMarks(-10);
    }
    catch (InvalidMarks e)
    {
        cout << e.getMessage() << endl;
    }
}