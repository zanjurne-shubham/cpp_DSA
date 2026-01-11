#include<iostream>
#include<queue>
using namespace std;

bool circle(vector<vector<int>>&adj,int node,int parent,vector<bool>&v){
    queue<pair<int,int>>q;
    q.push(make_pair(node,parent));
    v[node]=true;

    while(!q.empty()){
      int fv=q.front().first;
      int fp=q.front().second;
     for(auto val : adj[fv]){

        if( ! (val==fp)){
             if(v[val]==true){
                return true;
             }
            q.push(make_pair(val,fv));
            v[val]=true;
        }

     }
     q.pop();
    }
    return false;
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
adj[val2].push_back(val1);
}
vector<bool> v(n, false);
    bool tf = false;

    for (int i = 0; i < n; i++) {
        if (!v[i]) {
            tf = circle(adj, i, -1, v);
            if (tf == true) {
                break; 
            }
        }
    }

    if (tf) {
        cout << "True (Cycle detected)" << endl;
    } else {
        cout << "False (No cycle)" << endl;
    }
    return 0;
}