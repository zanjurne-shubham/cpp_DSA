#include<iostream>
#include<vector>
#include<queue>
#include<stack>
using namespace std;

void topologicalSort(vector<vector<int>>&adj,vector<int>&innd,vector<bool>&v,vector<int>&ans){
    queue<int>q;
for(int i=0;i<innd.size();i++){
if(innd[i]==0){
    v[i]=true;
    q.push(i);
}
}


while(!q.empty()){
    int f=q.front();
    q.pop();
    v[f]=true;
    ans.push_back(f);
 
 for(auto val : adj[f]){
   if(!v[val]){
    innd[val]--;
     if(innd[val]==0){
        q.push(val);
     }
   }
 }
}


}

int main(){
int n;
cout<<"enter the no of node ";
cin>>n;
int vertex;
cout<<"enter the no of vertex ";
cin>>vertex;

vector<vector<int>>adj(n);
vector<int>innd(n,0);
for(int i=0;i<vertex;i++){
int val1,val2;
cout<<"enter the first vertex ";
cin>>val1;
cout<<"enter the second vertex ";
cin>>val2;
adj[val1].push_back(val2);
innd[val2]++;
}

vector<bool> v(n, false);
vector<int>ans;

topologicalSort(adj,innd,v,ans);

for(auto val : ans){
    cout<<val<<" ";
}
    return 0;
}