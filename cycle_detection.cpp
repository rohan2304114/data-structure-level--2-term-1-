#include <bits/stdc++.h>
using namespace std;
                     
#define endl '\n' 
#define optimize() std::ios_base::sync_with_stdio(0); cin.tie(0);
                     
                     
int main() {
    optimize();

    // list<int> l;
    // list<char> l;
    // list <float> l;
    // list<long long> l;

    // list<int> l(100);
    // list<char> l(100);
    // list<float> l(100);
    
    // list<int> l(100,10);
    // list<float> l (50, 5.5);
    // list<char> l(30, 'a');
    // list<long long> l(50, 444);


    // list<int> my_list= {1,2,3,4};
    // list<int> copy_list(my_list);

    // int array[5]={1,2,3,4,5};

    // list <int> newList(array,array+5);

    // vector<int> v[5]={1,2,3,4,5};
    // list<int> copy_list(v.begin(),v.end());


    // list <int> myList(10);
    // cout<<myList.size()<<endl;

    // myList.clear();

    // cout<<myList.size()<<endl;

    // list <int> myList={1,2,3,4,5};
    // for(auto i : myList)
    // {
    //     cout<<i<<" ";
    // }
    // cout<<endl;

    // myList.resize(10,40);
    
    // for(auto i : myList)
    // {
    //     cout<<i<<" ";
    // }
    // cout<<endl;



    // list<int> l1={1,2,3,4,5};
    // list<int> l2;
    // l2=l1;
    // l2.push_back(40);
    // l2.push_front(50);

    // for(auto i : l2){
    //     cout<<i<<" ";

    // }

    // l2.insert(next(l2.begin,2,10));
                     
list <int> l={1,2,3,4,5};
l.remove(4);
l.sort();
l.sort(greater<int> ());
l.sort(greater<int> ());
l.reverse();

                     
                
                     
    return 0;
}