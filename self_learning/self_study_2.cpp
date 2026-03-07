#include<iostream>
using namespace std;

inline int factorial( int n)
{
    if (n == 0)
        return 1;
    return n * factorial(n - 1);
}
inline int power(int n)
{
    return n*n;
}

int main()
{
    int num;
    cout<<"Enter a number : ";
    cin>>num;
    cout << "Factorial of " << num << " is "<< factorial(num) << endl;
    cout << "Power of " << num << " is "<< power(num) << endl;
    return 0;
}