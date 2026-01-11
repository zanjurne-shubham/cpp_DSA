#include<iostream>
#include<vector>
#include<queue>
#include<stack>
using namespace std;

void topologicalSort(vector<vector<int>>&adj,int i,vector<bool>&v,stack<int>&st){
if(v[i]){
    return;
}
v[i]=true;
for(auto val : adj[i]){
  topologicalSort(adj,val,v,st);
}
st.push(i);
}

int main(){
int n;
cout<<"enter the no of node ";
cin>>n;
int vertex;
cout<<"enter the no of vertex ";
cin>>vertex;

vector<vector<int>>adj(n);
for(int i=0;i<vertex;i++){
int val1,val2;
cout<<"enter the first vertex ";
cin>>val1;
cout<<"enter the second vertex ";
cin>>val2;
adj[val1].push_back(val2);
}

vector<bool> v(n, false);
stack<int>st;

    bool tf = false;
    for (int i = 0; i < n; i++) {
        if (!v[i]) {
            topologicalSort(adj,i,v,st);
        }
    }

while(!st.empty()){
    cout<<st.top()<<" ";
    st.pop();
}
    return 0;
}