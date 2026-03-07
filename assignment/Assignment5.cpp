#include<iostream>
using namespace std;
class Date
{
    private :
    int day;
    int month;
    int year;
    public:
    Date(void): day(0),month(0),year(0)
    {}
    Date(int day, int month, int year): day(day),month(month),year(year)
    {}
    void acceptDate(void)
    {
        cout<<"Day: ";
        cin>>day;
        cout<<endl;
        cout<<"Month : ";
        cin>>month;
        cout<<endl;
        cout<<"Year: ";
        cin>>year;
    }
    void printDate()
    {
        cout<<day<<"/"<<month<<"/"<<year<<endl;
    }
};
class Person
{
    private:
    string name;
    string address;
    Date birthDate;
    public:
    Person(void):name(""),address("")
    {}
    Person(string name,string address,Date birthDate): name(name),address(address),birthDate(birthDate)
    {}
    void acceptPerson()
    {
        cout<<"Person Name: ";
        getline(cin,name);
        cout<<endl;
        cout<<"Person Address: ";
        getline(cin,address);
        cout<<endl;
        cout<<"Date of Birth of Person"<<endl;
        birthDate.acceptDate();
    }
    void printPerson()
    {
        cout<<"Printing Person: ";
        cout<<endl;
        cout<<"Name: "<<this->name<<endl;
        cout<<"Address :"<<this->address<<endl;
        cout<<"Date of birth: ";
        this->birthDate.printDate();
        cout<<endl;
        cout<<"--------------------------------"<<endl;

    }

};
class Student
{
    private:
    int id;
    int marks;
    string course;
    Date joiningDate;
    Date endDate;
    public:
    Student(void): id(0),marks(0),course("")
    {   }
    Student(int id,int marks,string course,Date joiningDate,Date endDate): id(id),marks(marks),course(course),joiningDate(joiningDate),endDate(endDate)
    {   }
    void acceptStudent()
    {
        cout<<"Student Id: ";
        cin>>id;
        cout<<endl;
        cout<<"Marks: ";
        cin>>marks;
        cout<<endl;
        cout<<"Course : ";
        getline(cin >> ws , this->course);
        cout<<endl;
        cout<<"Joining Date: "<<endl;
        joiningDate.acceptDate();
        cout<<endl;
        cout<<"End date: "<<endl;
        endDate.acceptDate();
        cout<<endl;
    }
    void printStudent()
    {
        cout<<"Student details: "<<endl;
        cout<<"Id: "<<this->id<<endl;
        cout<<"couse: "<<this->course<<endl;
        cout<<"Marks: "<<this->marks<<endl;
        joiningDate.printDate();
        endDate.printDate();
        cout<<"--------------------------------"<<endl;
    }
};

int main()
{
    Person p;
    p.acceptPerson();
    p.printPerson();
    Student s;
    s.acceptStudent();
    s.printStudent();
    return 0;
}