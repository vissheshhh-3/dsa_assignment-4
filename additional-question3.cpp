// Additional Question 3: Check if queue can be sorted into another queue using a stack
#include <bits/stdc++.h>
using namespace std;

bool canBeSorted(queue<int> q){
    int n = q.size();
    // target is 1..n in increasing order
    stack<int> st;
    int need = 1;
    while(!q.empty() || !st.empty()){
        if(!q.empty() && q.front()==need){ q.pop(); need++; }
        else if(!st.empty() && st.top()==need){ st.pop(); need++; }
        else if(!q.empty()){ st.push(q.front()); q.pop(); }
        else break;
    }
    return need-1==n;
}

int main(){

    vector<int> input = {5,1,2,3,4};
    queue<int> q;
    for(int x: input) q.push(x);
    cout<<"Input: "; for(size_t i=0;i<input.size();++i){ if(i) cout<<" "; cout<<input[i]; } cout<<"\n";
    cout<<(canBeSorted(q)?"Yes\n":"No\n");
    return 0;
}
