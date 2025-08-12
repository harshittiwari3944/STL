#include<iostream>
#include<list>
using namespace std ; 
int main (){
    list<int>n(5,100);
    cout<<"printing n "<<endl ;
    for(int i:n ){
        cout<<i<<endl;
    }


    n.push_back(2);
    n.push_front(3);
    n.push_back(4);
    for(int i : n){
        cout<<i<<" "<<endl;
    }

    n.pop_back();
    n.pop_front();
    //for(int i: n){
       // cout<<"after popping element from list "<<i<<" "<<endl ; 
    //}
}