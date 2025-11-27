// Additional Question 1: Generate binary numbers from 1 to n using queue
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n = 5; 
    cout<<"Generate binary numbers from 1 to "<<n<<"\n";
    queue<string> q;
    q.push("1");
    for(int i=1;i<=n;i++){
        string s = q.front(); q.pop();
        cout<<s; if(i<n) cout<<"\n";
        q.push(s+"0"); q.push(s+"1");
    }
    cout<<"\n";
    return 0;
}
