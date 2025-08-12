#include<iostream>
#include<array>
using namespace std; 
int main (){
    array<int, 4>  a ={1,3,4,5};
    int size= a.size();
    for(int i=0;i<size;i++){
       

        cout<<a.at(2)<<endl;
    }
}