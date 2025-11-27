// Additional Question 4: Number of students unable to eat sandwiches (LeetCode)
#include <bits/stdc++.h>
using namespace std;

int countUnable(vector<int>& students, vector<int>& sandwiches){
    queue<int> q;
    for(int s: students) q.push(s);
    int i=0;
    int rotations=0;
    while(!q.empty() && i<(int)sandwiches.size()){
        if(q.front()==sandwiches[i]){ q.pop(); i++; rotations=0; }
        else{ q.push(q.front()); q.pop(); rotations++; if(rotations==q.size()) break; }
    }
    return q.size();
}

int main(){
 
    vector<int> students = {1,1,0,0};
    vector<int> sandwiches = {0,1,0,1};
    cout<<"Students: "; for(size_t i=0;i<students.size();++i){ if(i) cout<<" "; cout<<students[i]; } cout<<"\n";
    cout<<"Sandwiches: "; for(size_t i=0;i<sandwiches.size();++i){ if(i) cout<<" "; cout<<sandwiches[i]; } cout<<"\n";
    cout<<"Unable to eat: "<<countUnable(students, sandwiches)<<"\n";
    return 0;
}
