#include<iostream>
#include<set>
#include<vector>
using namespace std;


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


set<int>s;

for(int i=0;i<v.size();i++){
    s.insert(v[i]);
}

auto itr=s.begin();
advance(itr,1);

cout<<*itr;

    return 0;
}