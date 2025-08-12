#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

int main() {
    vector<int> v;

    v.push_back(3);
    v.push_back(5);
    v.push_back(6);
    v.push_back(4);
    v.push_back(9);

    
    sort(v.begin(), v.end());

    
    bool found = binary_search(v.begin(), v.end(), 6);

    cout << "Is 6 present? " << (found ? "Yes" : "No") << endl;
}