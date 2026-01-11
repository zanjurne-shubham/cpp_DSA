#include<iostream>
#include<map>
#include<vector>
using namespace std;


int main(){

int n;
cout<<" enter the n : ";
cin>>n;
vector<int>v;


for (int  i = 0; i < n; i++)
{
  int ele;
  cin>>ele;
  v.push_back(ele);
}



map<int,int>mymap;

for(int i=0;i<n;i++){
    mymap[v[i]]++;
}


int sum=0;
for(auto val:mymap){
    if(val.second>1){
   sum+=val.first;
    }
}

cout<<"sum of all repeated elements are "<<sum;


    return 0;
}