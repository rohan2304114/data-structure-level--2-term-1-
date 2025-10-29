
// // using vector
// #include <bits/stdc++.h>
// using namespace std;
                     
// #define endl '\n' 
// #define optimize() std::ios_base::sync_with_stdio(0); cin.tie(0);

// class MyStack
// {
//     public:
//     vector<int> v;
//     void push(int value)
//     {
//         v.push_back(value);
//     }
//     void pop()
//     {
//         v.pop_back();
//     }
//     int top()
//     {
//         return v.back();
//     }
//     int size()
//     {
//         return v.size();
//     }
//     bool empty()
//     {
//         if(v.size()==0)
//         {
//             return true;
//         }
//         else 
//         {
//             return false;
//         }
//     }


// };
                     
                     
// int main() {
//     optimize();

//     MyStack s;
//     int n;
//     cin>>n;
//     for(int i=0; i<n;i++)
//     {
//         int x;
//         cin>>x;
//         s.push(x);
//     }

//     cout<<s.size()<<endl;
                     
                     
                     
                     
//     return 0;
// }

// using List

// #include <bits/stdc++.h>
// using namespace std;
                     
// #define endl '\n' 
// #define optimize() std::ios_base::sync_with_stdio(0); cin.tie(0);

// class MyStack
// {
//     list <int> l;
//     void push(int value)
//     {
//         l.push_back(value);
//     }
//     void pop ()
//     {
//         l.pop_back();
//     }
//     int top()
//     {
//         return l.back();
//     }
//     int size()
//     {
//         return l.size();
//     }
//     bool empty()
//     {
//         if(l.size()==0)
//         {
//             return true;
//         }
//         else 
//         {
//             false;
//         }
//     }

// };




                     
                     
// int main() {
//     optimize();
                     
                     
                     
                     
//     return 0;
// }


//using doubly linked list

#include <bits/stdc++.h>
using namespace std;
                     
#define endl '\n' 
#define optimize() std::ios_base::sync_with_stdio(0); cin.tie(0);
           

     class Node
     {
        public:
        int value ;
        Node *next;
        Node *prev;
        Node (int value)
        {
            this->value=value;
            this->next=NULL;
            this->prev=NULL;
        }
     };
     class MyStack
     {
        public:
        Node *head=NULL;
        Node *tail=NULL;
        int size=0;

        void push(int value)
        {
            size++;
            Node *newNode=new Node(value);
            if(head==NULL)
            {
                head=newNode;
                tail=newNode;
                return ;
            }
            newNode->prev=tail;
            tail->next=newNode;
            tail=newNode;
        }
        void pop()
        {
            size--;
            Node *deleteNode=tail;
           if(tail ==NULL)
           {
            head=NULL;
           }
           else 
           {
            tail->next=NULL;
           }

           delete(deleteNode);
        }
        int top()
        {
            return tail->value;
        }
        int size()
        {
            return size;
        }
        bool empty()
        {
            if(size==0)
            {
                return true;
            }
            else{
                
            }
        }

     };
                     
int main() {
    optimize();
                     
                     
                     
                     
    return 0;
}