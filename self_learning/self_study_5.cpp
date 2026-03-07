//  Write your own implementations of `strlen()` and `strcpy()` without using `string.h`.
#include <iostream>
using namespace std;

int mystrlen(char *s)
{
    int i=0;
    while(s[i]!='\0')
        i++;
    return i;
}

void mystrcpy(char *d,char *s)
{
    int i=0;
    while(s[i]!='\0')
    {
        d[i]=s[i];
        i++;
    }
    d[i]='\0';
}

int main()
{
    char s1[50]="Nitin Patidar";
    char s2[50];

    mystrcpy(s2,s1);
    cout<<"String s1: "<<s1<<endl;
    cout<<"Length of s1: "<<mystrlen(s1)<<endl;
    cout<<"String s2: "<<s2<<endl;
    cout<<"Length of s2: "<<mystrlen(s2)<<endl;
}