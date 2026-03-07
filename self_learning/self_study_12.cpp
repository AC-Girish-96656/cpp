#include <iostream>
using namespace std;

class Product
{
public:
    string title;
    float price;
    virtual void accept(){}
    virtual void display(){}
};

class Book : public Product
{
public:
    int pages;

    void accept()
    {
        cin>>title>>price>>pages;
    }

    void display()
    {
        cout<<pages<<endl;
    }
};

class Tape : public Product
{
public:
    int playtime;

    void accept()
    {
        cin>>title>>price>>playtime;
    }

    void display()
    {
        cout<<playtime<<endl;
    }
};

int main()
{
    Product *arr[5];
    int choice;

    for(int i=0;i<5;i++)
    {
        cin>>choice;

        if(choice==1)
            arr[i]=new Book;
        else
            arr[i]=new Tape;

        arr[i]->accept();
    }

    for(int i=0;i<5;i++)
        arr[i]->display();
}