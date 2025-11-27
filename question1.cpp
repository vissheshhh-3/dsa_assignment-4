// Question 1: Simple Queue operations (menu driven)
#include <bits/stdc++.h>
using namespace std;

class SimpleQueue {
    vector<int> data;
    int frontIdx, rearIdx, capacity;
public:
    SimpleQueue(int cap=5): data(cap), frontIdx(-1), rearIdx(-1), capacity(cap) {}
    bool isEmpty(){ return frontIdx==-1; }
    bool isFull(){ return (frontIdx==0 && rearIdx==capacity-1) || (rearIdx+1==frontIdx); }
    void enqueue(int x){
        if(isFull()){ cout<<"Queue is full\n"; return; }
        if(isEmpty()){ frontIdx = rearIdx = 0; data[rearIdx]=x; return; }
        rearIdx = (rearIdx+1)%capacity;
        data[rearIdx]=x;
    }
    int dequeue(){
        if(isEmpty()){ cout<<"Queue is empty\n"; return INT_MIN; }
        int val = data[frontIdx];
        if(frontIdx==rearIdx) frontIdx = rearIdx = -1;
        else frontIdx = (frontIdx+1)%capacity;
        return val;
    }
    int peek(){ if(isEmpty()) return INT_MIN; return data[frontIdx]; }
    void display(){
        if(isEmpty()){ cout<<"Queue is empty\n"; return; }
        cout<<"Queue: ";
        int i = frontIdx;
        while(true){ cout<<data[i]<<" "; if(i==rearIdx) break; i=(i+1)%capacity; }
        cout<<"\n";
    }
};

int main(){
    SimpleQueue q(5);
    cout<<"Demo: enqueue 10, enqueue 20, display, peek, dequeue, display"<<"\n";
    q.enqueue(10);
    q.enqueue(20);
    q.display();
    int p = q.peek(); if(p!=INT_MIN) cout<<"Peek: "<<p<<"\n";
    int d = q.dequeue(); if(d!=INT_MIN) cout<<"Dequeued: "<<d<<"\n";
    q.display();
    cout<<"isEmpty: "<<(q.isEmpty()?"Yes":"No")<<"\n";
    cout<<"isFull: "<<(q.isFull()?"Yes":"No")<<"\n";
    return 0;
}
