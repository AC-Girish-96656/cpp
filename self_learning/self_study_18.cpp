#include <iostream>
using namespace std;

template<class T>
class Array
{
    T *arr;
    int size;

public:
    Array(int s)
    {
        size=s;
        arr=new T[size];
    }

    ~Array()
    {
        delete[] arr;
    }

    T& operator[](int i)
    {
        return arr[i];
    }
};

int main()
{
    Array<int> a(5);

    for(int i=0;i<5;i++)
        a[i]=i*10;

    for(int i=0;i<5;i++)
        cout<<a[i]<<" ";
}