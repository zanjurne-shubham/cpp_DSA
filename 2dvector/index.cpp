#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int>v;

for(int i=0;i<6;i++){
    int ele;
    cin>>ele;
    v.push_back(ele);
}
for(int i=0;i<6;i++){
    cout<<v[i];
}
    return 0;
}