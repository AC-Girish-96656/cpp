// Write a program to: 
// Ask the user for number of students. 
// Dynamically allocate an array of Student objects using new. 
// Each student contains: 
// rollNo 
// marks 
// Display: 
// All student records 
// Highest marks 
// Properly release deallocate memory.
#include<iostream>
using namespace std;
struct Student
{
    int rollNo;
    int marks;
};
void accept(Student &s)
{
    cout<<"Enter roll number: ";
    cin>>s.rollNo;
    cout<<"Enter marks: ";
    cin>>s.marks;
}
void display(Student &s)
{
    cout<<"-------------------------"<<endl;
    cout<<"Roll number: "<<s.rollNo<<endl;
    cout<<"Marks : "<<s.marks<<endl;
   
}
int main()
{
    int size;
    cout<<"Enter number of students: ";
    cin>>size;
    Student* s=new Student[size];
    for(int i=0;i<size;i++)
    {
        accept(s[i]);
    }
    for(int i=0;i<size;i++)
    {
        display(s[i]);
        
    }
}