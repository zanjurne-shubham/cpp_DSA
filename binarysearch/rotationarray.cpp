#include<iostream>
#include<vector>
using  namespace std;

void rotatethevector(vector<int>&v,int k,int n){
vector<int>vv(n);
int s=0;
for(int i=v.size()-k;i<v.size();i++){
 vv[s++]=v[i];
}
  
for(int i=0;i<v.size()-k;i++){
 vv[s++]=v[i];
}

for(int i=0;i<v.size();i++){
    v[i]=vv[i];
}
    return;
}

int main(){
int n;
cout<<"enter teh n ";
cin>>n;
int k;
cout<<"enter the rotating time ";
cin>>k;
k=k%n;
vector<int>v;
cout<<"enter the vector values : ";
for(int i=0;i<n;i++){
    int ele;
    cin>>ele;
    v.push_back(ele);
}

if(k>0){
rotatethevector(v,k,n);
}

cout<<"vector rotated vector is = ";
for(int i=0;i<n;i++){
    cout<<" "<<v[i];
}

cout<<"\nthe smalest element is present on the index no "<<k;
    return 0;
}