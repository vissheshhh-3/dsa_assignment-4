// Question 5: Implement stack using (a) two queues and (b) one queue
#include <bits/stdc++.h>
using namespace std;

// Stack using two queues (push expensive)
class StackTwoQueues{
    queue<int> q1, q2;
public:
    void push(int x){
        q2.push(x);
        while(!q1.empty()){ q2.push(q1.front()); q1.pop(); }
        swap(q1,q2);
    }
    int pop(){ if(q1.empty()) return INT_MIN; int v=q1.front(); q1.pop(); return v; }
    int top(){ if(q1.empty()) return INT_MIN; return q1.front(); }
    bool empty(){ return q1.empty(); }
};

// Stack using one queue (push expensive): push x and rotate
class StackOneQueue{
    queue<int> q;
public:
    void push(int x){ q.push(x); int sz=q.size(); for(int i=0;i<sz-1;i++){ q.push(q.front()); q.pop(); } }
    int pop(){ if(q.empty()) return INT_MIN; int v=q.front(); q.pop(); return v; }
    int top(){ if(q.empty()) return INT_MIN; return q.front(); }
    bool empty(){ return q.empty(); }
};

int main(){

    cout<<"Stack using two queues demo:\n";
    StackTwoQueues s2;
    s2.push(10); s2.push(20); s2.push(30);
    cout<<s2.top()<<" "; s2.pop(); cout<<s2.top()<<"\n";

    cout<<"Stack using one queue demo:\n";
    StackOneQueue s1;
    s1.push(100); s1.push(200); s1.push(300);
    cout<<s1.top()<<" "; s1.pop(); cout<<s1.top()<<"\n";
    return 0;
}
