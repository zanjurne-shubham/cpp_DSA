#include<iostream>
#include<vector>
using namespace std;

int maxx(vector<int>v,int i){
if(i>=v.size()-1){
    return v[i];
}
int max=maxx(v,i+1);
return v[i]>max?v[i]:max;
}

int main(){
       vector<int>v;
       int n;
       cout<<"enter the n ";
       cin>>n;
for(int i=0;i<n;i++){
    int ele;
    cin>>ele;
    v.push_back(ele);
}

int max=maxx(v,0);
cout<<max;
    return 0;
}