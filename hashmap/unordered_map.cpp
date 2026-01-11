#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
 int main(){
unordered_map<int,string>my;
my[4]="payal";
my[3]="akshay";
my.insert(make_pair(1,"shubham"));



for(auto val:my){
    cout<<val.first<<"  =  "<<val.second<<endl;
}

    return 0;
 }