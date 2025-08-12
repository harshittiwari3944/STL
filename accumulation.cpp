#include<iostream>
#include<vector>
using namespace std;

int main () {
    vector<int> n;
    n.push_back(2);
    n.push_back(3);
    
    for(int i = 0; i < n.size(); i++) {
        cout << n[i] << " ";
    }

    return 0;
}