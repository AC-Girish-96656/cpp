#include <iostream>
#include <fstream>
using namespace std;

class Student
{
public:
    int id;
    char name[20];
};

int main()
{
    Student s1={1,"Amit"};

    ofstream f("student.dat",ios::binary);
    f.write((char*)&s1,sizeof(s1));
    f.close();

    Student s2;

    ifstream f2("student.dat",ios::binary);
    f2.read((char*)&s2,sizeof(s2));

    cout<<s2.id<<" "<<s2.name<<endl;
}