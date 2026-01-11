#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;



vector<int> makethe(vector<int>&v,int target){

unordered_map<int,int>my;
vector<int>ans(2,-1);

for(int i=0;i<v.size();i++){
  
   if(my.find(target-v[i])!=my.end()){
         ans[0]=my[target-v[i]];
         ans[1]=i;
         return ans;
   }else{
    my[v[i]]=i;
   }
}
}
int main(){


int n;


int target;
cout<<"enter the n ";
cin>>n;
cout<<"enter the target ";
cin>>target;
vector<int>v(n);
for(int i=0;i<n;i++){
    cin>>v[i];
}

vector<int>ans=makethe(v,target);
cout<<ans[0]<<" "<<ans[1];
    return 0;
}