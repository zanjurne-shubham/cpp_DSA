#include<iostream>
#include<vector>
using namespace std;



bool circle(vector<vector<int>>&adj,int node,int parent,vector<int>&v){

    if(v[node]){
        return true;
    }
    v[node]=true;

    for(auto i: adj[node]){
     if(i!=parent){
       if(circle(adj,i,node,v)){
        return true;
       }
     }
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
vector<int>v(n,false);
bool tf=circle(adj,0,-1,v);

if(!tf){
 for(int i=0;i<n;i++){
    if(v[i]==false){
        tf=circle(adj,i,-1,v);
        if(tf==true){
            break;
        }
    }
 }

 if(tf==true){
    cout<<"true";
 }else{
    cout<<"false";
 }
}else{
    cout<<"true";
}


    return 0;
}