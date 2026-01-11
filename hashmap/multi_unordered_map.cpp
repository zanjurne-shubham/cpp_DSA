#include<iostream>
#include<unordered_map>
using namespace std;

int main(){
    unordered_multimap<int,string>my;
    my.insert(make_pair(1,"shubham"));
    my.insert(make_pair(2,"payal"));
    my.insert(make_pair(1,"sudhir"));
    my.insert(make_pair(1,"akshay"));
  
   for(auto val:my){
    cout<<val.first<<" = "<<val.second<<endl;
   }
   
    return 0;


}


