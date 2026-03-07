#include<iostream>
using namespace std;

class Employee
{
    private:
    int id;
    double salary;
    public:
    Employee():id(0),salary(0)
    {   }
    Employee(int id,double salary):id(id),salary(salary)
    {   }
    void setId(int id)
    {
        this->id=id;
    }
    int getId()
    {
        return this->id;
    }
    void setSalary(double salary)
    {
        this->salary=salary;
    }
    double getSalary()
    {
        return this->salary;
    }
    void accept()
    {
        cout<<"Enter Id: ";
        cin>>this->id;
        cout<<"Enter salary :";
        cin>>this->salary;
    }

    void display()
    {   
        cout<<"ID : "<<this->id<<endl;;
        cout<<"Salary : "<<this->salary<<endl;;
    }

};
class Manager : virtual public Employee
{
    private:
    double bonus;
    public:
    Manager():bonus(0)
    {   }
    Manager(int id, double salary,double bonus):Employee(id,salary)
    {
        this->bonus=bonus;
    }
    void setBonus(double bonus)
    {
        this->bonus=bonus;
    }
    double getBonus()
    {
        return this->bonus;
    }
    void accept()
    {
        Employee::accept();
        cout<<"Enter Bonus : ";
        cin>>this->bonus;
    }
   void display()
    {
        cout<<"Displaying manager-"<<endl;
        Employee::display();
        cout<<"Bonus : "<<this->bonus<<endl;
    }
    void acceptManager()
    {
        Employee::accept();
        cout<<"Enter Bonus : ";
        cin>>this->bonus;
    }
    void displayManager()
    {
         cout<<"Displaying manager-"<<endl;
        Employee::display();
        cout<<"Bonus : "<<this->bonus<<endl;
    }
};
    
class Salesman : virtual public Employee
{
    private:
    double commission;
    public:
    Salesman():commission(0)
    {   }
    Salesman(int id, double salary,double commission): Employee(id,salary)
    {
        this->commission=commission;
    }
    void setCommission(double commission)
    {
        this->commission=commission;
    }
    double getCommission()
    {
        return this->commission;
    }
    void accept()
    {
        Employee::accept();
        cout<<"Enter commission : ";
        cin>>this->commission;
    }
    void display()
            {
                cout<<"Displaying salesman-"<<endl;
                Employee::display();
                cout<<"Commission : "<<this->commission<<endl;
            }
   
    void acceptSalesman()
    {
        Employee::accept();
        cout<<"Enter commission : ";
        cin>>this->commission;

    }
    void displaySalesman()
    {
         {
                cout<<"Displaying salesman-"<<endl;
                Employee::display();
                cout<<"Commission : "<<this->commission<<endl;
            }

    }
            
};

class SalesManager : public Manager,public Salesman
{
    public:
    SalesManager()
    {
        
    }


    void accept()
    {
        Manager::accept();
        Salesman::accept();
    }
    void display()
    {
        cout<<"Displaying salesmanager-"<<endl;
        Manager::display();
        Salesman::display();

    }
};
int main()
{
    Employee e1;
    e1.accept();
    cout<<"----Employee e1----"<<endl;
    e1.display();
    cout<<"---------------------"<<endl;
    Employee e2(101,1000.00);
    cout<<"----Employe e2----"<<endl;
    cout<<"Paramenterized constructor of Employee"<<endl;
    e2.display();
    cout<<"---------------------"<<endl;
    Manager m1;
    cout<<"----Manager m1----"<<endl;
    cout<<"Default values of Manager"<<endl;
    m1.display();
    cout<<"Accept Employee"<<endl;
    m1.accept();
    m1.display();
    Manager m2(102,20000.00,100.00);
    cout<<"----Manager m1----"<<endl;
    cout<<"Parameterized constructor of Manager"<<endl;
    m2.display();
    cout<<"---------------------"<<endl;
    Salesman s1;
    cout<<"----Salaesman s1----"<<endl;
    cout<<"Default salesman"<<endl;
    s1.display();

    Salesman s2;
    cout<<"Accepting salesman"<<endl;
    s2.accept();
    cout<<"---- Salesman s2----"<<endl;
    s2.display();

    Salesman s3(404,4000.00,300.00);
    cout<<"----Salaesman s3----"<<endl;
    s3.display();
    cout<<"----Salaesman s3----"<<endl;
    s3.acceptSalesman();
    cout<<"---------------------"<<endl;
    SalesManager sm1;
    cout<<"----SalesManage sm1----"<<endl;
    sm1.display();
    cout<<"---------------------"<<endl;
    SalesManager sm2;
    sm2.accept();
    cout<<"----SalesManager sm2----"<<endl;
    sm2.display();


    return 0;   

}