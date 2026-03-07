#include <iostream>
#include <memory>
using namespace std;

int main()
{
    unique_ptr<int> u(new int(10));
    cout<<*u<<endl;

    shared_ptr<int> s1(new int(20));
    shared_ptr<int> s2=s1;
    cout<<*s1<<" "<<*s2<<endl;

    weak_ptr<int> w=s1;

    if(!w.expired())
        cout<<*w.lock()<<endl;
}