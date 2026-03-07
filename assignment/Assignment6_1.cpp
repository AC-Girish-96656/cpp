#include <iostream>
using namespace std;

class Product
{
protected:
    int id;
    string title;
    float price;

public:
    virtual void getData() = 0;
    virtual float calculatePrice() = 0;
    virtual ~Product() {}
};

class Book : public Product
{
    string author;

public:
    void getData()
    {
        cout << "Enter Book ID: ";
        cin >> id;
        cout << "Enter Title: ";
        cin >> title;
        cout << "Enter Author: ";
        cin >> author;
        cout << "Enter Price: ";
        cin >> price;
    }

    float calculatePrice()
    {
        return price - (price * 0.10); // 10% discount
    }
};

class Tape : public Product
{
    string artist;

public:
    void getData()
    {
        cout << "Enter Tape ID: ";
        cin >> id;
        cout << "Enter Title: ";
        cin >> title;
        cout << "Enter Artist: ";
        cin >> artist;
        cout << "Enter Price: ";
        cin >> price;
    }

    float calculatePrice()
    {
        return price - (price * 0.05); // 5% discount
    }
};

int menuList()
{
    int choice;
    cout << "\nSelect Product Type\n";
    cout << "1. Book\n";
    cout << "2. Tape\n";
    cout << "Enter choice: ";
    cin>>choice;
    return choice;
}
int main()
{
    Product* arr[3];
    
    float totalBill = 0;
    int choice;
    for(int i = 0; i < 3; i++)
    {
        choice=::menuList();
        switch (choice)
        {
            case 1:
                arr[i]=new Book();
                break;
            case 2:
                arr[i]=new Tape();
                break;
        }
       
        arr[i]->getData();
    }

    cout << "\n----- Final Bill -----\n";

    for(int i = 0; i < 3; i++)
    {
        float price = arr[i]->calculatePrice();
        cout << "Product " << i+1 << " Price after discount: " << price << endl;
        totalBill += price;
    }

    cout << "Total Bill = " << totalBill << endl;

    
    for(int i = 0; i < 3; i++)
        delete arr[i];

    return 0;
}
