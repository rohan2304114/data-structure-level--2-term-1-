#include <bits/stdc++.h>
using namespace std;
                     
#define endl '\n' 
#define optimize() std::ios_base::sync_with_stdio(0); cin.tie(0);
       
class Node

    {
        public: 
        int val;
        Node *next;
        Node (int val)
        {
            this->val=val;
            this->next=NULL;
        }

    };
    void print(Node *head)
    {
        if(head==NULL)
        {
            return;
        }
        cout<<head->val<<" ";
        print(head->next);
    }
    
int main() {
    optimize();
    Node *head= new Node(10);
    Node *a=new Node(20);
    Node *b=new Node(30);
    Node *c=new Node(40);
    Node *d=new Node(50);
                     
    head->next=a;
    a->next=b;
    b->next=c;
    c->next=d;
    print(head);
    reverse(head,head);
    print(head);

    Node *slow =head;
    Node* fast=head;
    bool flag=false;
    while( slow!=NULL && fast->next!=NULL)
    {
        slow=slow->next;
        fast=fast->next->next;
        if(fast=slow)
        {
           flag=true;
           break;
        }
    }

    if(flag== true)
    {
        cout<<"Cycle detected"<<endl;
    }
    else
    {
        cout<<"There is no cycle detected"<<endl;
    }

    
                     
                     
    return 0;
}