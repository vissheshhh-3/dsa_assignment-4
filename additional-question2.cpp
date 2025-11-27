// Additional Question 2: Sort a queue without extra space (uses recursion)
#include <bits/stdc++.h>
using namespace std;

void insertSorted(queue<int>& q, int x){
    if(q.empty() || q.front()>=x){ q.push(x); return; }
    int val = q.front(); q.pop();
    insertSorted(q, x);
    q.push(val);
}

void sortQueue(queue<int>& q){
    if(q.empty()) return;
    int x = q.front(); q.pop();
    sortQueue(q);
    insertSorted(q, x);
}

int main(){
    vector<int> input = {11,5,4,21};
    queue<int> q;
    for(int x: input) q.push(x);
    cout<<"Input: "; for(size_t i=0;i<input.size();++i){ if(i) cout<<" "; cout<<input[i]; } cout<<"\n";
    sortQueue(q);
    cout<<"Output: "; bool first=true;
    while(!q.empty()){ if(!first) cout<<" "; cout<<q.front(); q.pop(); first=false; }
    cout<<"\n";
    return 0;
}
