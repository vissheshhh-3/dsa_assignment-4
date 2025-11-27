// Question 4: First non-repeating character in a stream using Queue
#include <bits/stdc++.h>
using namespace std;

int main(){

    string s = "a a b c";
    string filtered;
    for(char c: s) if(!isspace((unsigned char)c)) filtered.push_back(c);
    cout<<"Input: "<<s<<"\n";
    cout<<"Output: ";
    vector<int> freq(256,0);
    queue<char> q;
    for(char c: filtered){
        freq[(unsigned char)c]++;
        q.push(c);
        while(!q.empty() && freq[(unsigned char)q.front()]>1) q.pop();
        if(q.empty()) cout<<"-1 "; else cout<<q.front()<<" ";
    }
    cout<<"\n";
    return 0;
}
