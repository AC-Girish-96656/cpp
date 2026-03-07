#include <iostream>
using namespace std;

class Matrix
{
public:
    int a[2][2];

    Matrix operator+(Matrix m)
    {
        Matrix r;
        for(int i=0;i<2;i++)
            for(int j=0;j<2;j++)
                r.a[i][j]=a[i][j]+m.a[i][j];
        return r;
    }

    Matrix operator-(Matrix m)
    {
        Matrix r;
        for(int i=0;i<2;i++)
            for(int j=0;j<2;j++)
                r.a[i][j]=a[i][j]-m.a[i][j];
        return r;
    }

    Matrix operator*(Matrix m)
    {
        Matrix r;
        for(int i=0;i<2;i++)
            for(int j=0;j<2;j++)
            {
                r.a[i][j]=0;
                for(int k=0;k<2;k++)
                    r.a[i][j]+=r.a[i][k]*m.a[k][j];
            }
        return r;
    }
};

int main()
{
    Matrix m1,m2,m3;
    cout<<"Enter values for matrix 1: "<<endl;
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            cin>>m1.a[i][j];
    cout<<"Enter values for matrix 2: "<<endl;
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            cin>>m2.a[i][j];

    m3 = m1 + m2;
    cout<<"Using overloaded (+) operator"<<endl;
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
            cout<<m3.a[i][j]<<" ";
        cout<<endl;
    }
    Matrix m4;
    m4 = m1 * m2;
    cout<<"Using overloaded (*) operator"<<endl;
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
            cout<<m4.a[i][j]<<" ";
        cout<<endl;
    }
    Matrix m5;
    m5 = m2 - m1;
    cout<<"Using overloaded ( - ) operator"<<endl;
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
            cout<<m4.a[i][j]<<" ";
        cout<<endl;
    }
    
}