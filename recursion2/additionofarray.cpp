#include<iostream>
#include<vector>
using namespace std;

int maxx(vector<int>v,int i){

    if(i>=v.size()-1){
        return v[i];
    }
    return v[i] + maxx(v,++i);
}
int main(){
int n;
cout<<"enter the n ";
cin>>n;
vector<int>v;
for(int i=0;i<n;i++){
    int ele;
    cin>>ele;
    v.push_back(ele);
}
cout<<"sum is = "<<maxx(v,0);
    return 0;
}