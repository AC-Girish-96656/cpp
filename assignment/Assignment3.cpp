#include<iostream>
using namespace std;

class Cylinder
{
    private:
    static float PI;
    double radius;
    double height;
    double volume;

    public:
   //parameterless constructor with constructor member initializer list
    Cylinder():radius(0),height(0)
    {}
    //parameterized constructor with constructor member initializer list
    Cylinder(double radius, double height): radius(radius),height(height)
    {}
    /*
     Cylinder()
    {
        this->radius=0;
        this->height=0;
    }
    Cylinder(double radius, double height)
    {
        this->radius=radius;
        this->height=height;
    }
        */
    void setRadius(double radius)
    {
        this->radius=radius;
    }
    void setHeight(double height)
    {
        this->height=height;
    }
    double getRadius()
    {
        return this->radius;
    }
    double getHeight()
    {
        return this->height;
    }
    void calculateVolume()
    {
        volume=PI*radius*radius*height;
    }
    double getvolume()
    {
        return this->volume;
    }

};
float Cylinder::PI=3.14;
int main()
{
    Cylinder c1;
    c1.setRadius(2.0);
    c1.setHeight(2.2);
    cout<<"Radius :  "<<c1.getRadius()<<endl;
    cout<<"Height :  "<<c1.getHeight()<<endl;
    c1.calculateVolume();
    cout<<"volume :  "<<c1.getvolume()<<endl;
    return 0;
}