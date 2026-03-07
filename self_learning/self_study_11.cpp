#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
};

class List
{
    Node *head;

public:
    List(){ head=NULL; }

    void add_first(int x)
    {
        Node *n=new Node;
        n->data=x;
        n->next=head;
        head=n;
    }

    void add_last(int x)
    {
        Node *n=new Node;
        n->data=x;
        n->next=NULL;

        if(head==NULL)
        {
            head=n;
            return;
        }

        Node *t=head;
        while(t->next!=NULL)
            t=t->next;

        t->next=n;
    }

    void display()
    {
        Node *t=head;
        while(t!=NULL)
        {
            cout<<t->data<<" ";
            t=t->next;
            cout<<endl;
        }
    }
};

int main()
{
    List l;
    l.add_first(10);
    cout<<endl;
    l.add_last(20);
    l.display();
}