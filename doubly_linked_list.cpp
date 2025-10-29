#include <bits/stdc++.h>
using namespace std;
                     
#define endl '\n' 
#define optimize() std::ios_base::sync_with_stdio(0); cin.tie(0);

class Node {
    
        public:
        int value;
        Node *next;
        Node*prev;
        Node (int value)
        {
            this->value=value;
            this->next=NULL;
            this->prev=NULL;
        }
    };

    void display_forward(Node *head)
    {
        Node* temp=head;
        while(temp!=NULL)
        {
            cout<<temp->value<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }

    void display_backward(Node *tail)
    {
        Node* temp=tail;
        while(temp!=NULL)
        {
            cout<<temp->value<<" ";
            temp=temp->prev;
        }
        cout<<endl;
    }

    void display_forward_recursive(Node *x)
    {
        if(x==NULL)
        {
            return ;
        }
        cout<<x->value<<" ";
        display_forward_recursive(x->next);

    }
    void display_backward_recursive(Node *x)
    {
        if(x==NULL)
        {
            return ;
        }
        display_backward_recursive(x->next);
        cout<<x->value<<" ";
    }
    
    void insert_at_any_pos(Node *&head, int pos, int value)
    {
        Node *newNode=new Node(value);
        Node *temp=head;
        for(int i=1; i<pos-1; i++)
        {
            temp=temp->next;

        }
        newNode->next=temp->next;
        temp->next=newNode;
        newNode->next->prev=newNode;
        newNode->prev=temp;
       

        
        

    }

    void input(Node *&head, Node*&tail, int value)
    {
        Node *newNode= new Node(value);
        if(head==NULL)
        {
            head=newNode;
            tail=newNode;
            return ;

        }
        tail->next=newNode;
        newNode->prev=tail;
        tail=newNode;

    }
            
                     
                     
int main() {
    optimize();
    Node *head=NULL;
    Node *tail=NULL;
    


    // display_forward(head);
    // display_backward(tail);

    // display_forward_recursive(head);
    // cout<<endl;
    // display_backward_recursive(head);
    // cout<<endl;
                     
    // insert_at_any_pos(head,4,60);
    // display_forward(head);

    int val;
    while(true)
    {
        cin>>val;
        if(val==-1)
        {
            break;
        }
        input(head,tail,val);
    }
     display_forward(head);

    
                     
                     
    return 0;
}