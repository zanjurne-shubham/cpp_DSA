#include<iostream>
#include<set>
#include<vector>
using namespace std;
int main(){
vector<int>v;
vector<int>v2;
for(int i=0;i<6;i++){
    int ele;
    cin>>ele;
    v.push_back(ele);
}


for(int i=0;i<6;i++){
    int ele;
    cin>>ele;
    v2.push_back(ele);
}


int  sum=0;


set<int>se;


for(int i=0;i<v.size();i++){
    se.insert(v[i]);
}


for(int i=0;i<v2.size();i++){

     if(se.find(v2[i]) != se.end()){
        sum+=v2[i];
     }

}
cout<<sum<<endl;
    return 0;
}