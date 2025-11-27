// Question 3: Interleave first half of queue with second half
#include <bits/stdc++.h>
using namespace std;

int main(){

    vector<int> v = {4,7,11,20,5,9};
    int n = v.size();
    queue<int> q;
    for(int val: v) q.push(val);
    int half = n/2;
    queue<int> first, second;
    for(int i=0;i<half;i++){ first.push(q.front()); q.pop(); }
    while(!q.empty()){ second.push(q.front()); q.pop(); }
    vector<int> out;
    while(!first.empty() || !second.empty()){
        if(!first.empty()){ out.push_back(first.front()); first.pop(); }
        if(!second.empty()){ out.push_back(second.front()); second.pop(); }
    }
    cout<<"Input: ";
    for(size_t i=0;i<v.size();++i){ if(i) cout<<" "; cout<<v[i]; }
    cout<<"\nOutput: ";
    for(size_t i=0;i<out.size();++i){ if(i) cout<<" "; cout<<out[i]; }
    cout<<"\n";
    return 0;
}
