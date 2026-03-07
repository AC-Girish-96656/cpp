#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

int main()
{
    list<int> l;

    for(int i=0;i<10;i++)
        l.push_back(rand()%100);

    list<int>::reverse_iterator r;

    for(r=l.rbegin();r!=l.rend();r++)
        cout<<*r<<" ";

    cout<<endl;

    for(auto it=l.begin();it!=l.end();it++)
        *it +=5;

    for(list<int>::const_iterator it=l.begin();it!=l.end();it++)
        cout<<*it<<" ";

    cout<<endl;

    l.sort();

    for(auto it=l.begin();it!=l.end();it++)
        cout<<*it<<" ";
}