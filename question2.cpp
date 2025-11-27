// Question 2: Circular Queue operations (menu driven)
#include <bits/stdc++.h>
using namespace std;

class CircularQueue {
    vector<int> a;
    int head, tail, cap;
public:
    CircularQueue(int n=5): a(n), head(-1), tail(-1), cap(n) {}
    bool isEmpty(){ return head==-1; }
    bool isFull(){ return (head==0 && tail==cap-1) || (tail+1==head); }
    void enqueue(int x){
        if(isFull()){ cout<<"Queue Full\n"; return; }
        if(isEmpty()){ head = tail = 0; a[tail]=x; return; }
        tail = (tail+1)%cap; a[tail]=x;
    }
    int dequeue(){
        if(isEmpty()){ cout<<"Queue Empty\n"; return INT_MIN; }
        int v=a[head];
        if(head==tail) head=tail=-1; else head=(head+1)%cap;
        return v;
    }
    int peek(){ if(isEmpty()) return INT_MIN; return a[head]; }
    void display(){ if(isEmpty()){ cout<<"Empty\n"; return; } cout<<"Queue: "; int i=head; while(true){ cout<<a[i]<<" "; if(i==tail) break; i=(i+1)%cap; } cout<<"\n"; }
};

int main(){

    CircularQueue q(6);
    cout<<"Demo: enqueue 7, enqueue 8, display, peek, dequeue, display"<<"\n";
    q.enqueue(7);
    q.enqueue(8);
    q.display();
    int p = q.peek(); if(p!=INT_MIN) cout<<"Peek: "<<p<<"\n";
    int d = q.dequeue(); if(d!=INT_MIN) cout<<"Dequeued: "<<d<<"\n";
    q.display();
    cout<<"isEmpty: "<<(q.isEmpty()?"Yes":"No")<<"\n";
    cout<<"isFull: "<<(q.isFull()?"Yes":"No")<<"\n";
    return 0;
}
