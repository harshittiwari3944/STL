#include<iostream>
#include<queue>
using namespace std; 
int main(){
    priority_queue<int>maxi;
    priority_queue<int,vector<int>,greater<int> >mini;
    maxi.push(34);
    maxi.push(69);
    maxi.push(38);
    maxi.push(77);
    cout<<"size of the priority Queue  is : "<<maxi.size()<<endl;;
    int n = maxi.size();
    for(int i=0;i<n;i++){
        cout<<maxi.top()<<" ";
        maxi.pop();

    }cout<<endl;
    //similarliy we can perform for the min heap 
}
