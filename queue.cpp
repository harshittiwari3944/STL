#include<iostream>
#include<queue>
using namespace std;

int main () {
    queue<int> q;
    q.push(3);
    q.push(36);
    q.push(3);

    cout << "Queue size: " << q.size() << endl;
    cout << "Front element: " << q.front() << endl;


    cout << "Queue contents: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;

    return 0;
}