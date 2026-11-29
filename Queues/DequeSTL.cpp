
#include<iostream>
#include<deque>
using namespace std;

void print(deque<int>& dq){
    int n = dq.size();
    while(n--){
        cout << dq.front() << " ";
        dq.push_back(dq.front());
        dq.pop_front();
    }
    cout << endl;
}

// Insert element at given index
void pushAtIdx(int idx, int ele, deque<int>& dq){
    if(idx < 0 || idx > dq.size()){
        cout << "Invalid Index" << endl;
        return;
    }

    dq.insert(dq.begin() + idx, ele);
}

// Delete element at given index
void popAtIdx(int idx, deque<int>& dq){
    if(idx < 0 || idx >= dq.size()){
        cout << "Invalid Index" << endl;
        return;
    }

    dq.erase(dq.begin() + idx);
}

// Get element at given index
int getAtIdx(int idx, deque<int>& dq){
    if(idx < 0 || idx >= dq.size()){
        cout << "Invalid Index" << endl;
        return -1;
    }

    return dq[idx];
}

int main(){
    deque<int> dq;

    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);
    dq.push_back(40);
    dq.push_front(50);

    print(dq);

    pushAtIdx(2, 100, dq);
    print(dq);

    popAtIdx(3, dq);
    print(dq);

    cout << "Element at index 2: " << getAtIdx(2, dq) << endl;

    return 0;
}
