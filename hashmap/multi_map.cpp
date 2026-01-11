#include<iostream>
#include<map>
using namespace std;

int main(){

multimap<string,int>mymap;
mymap.insert(make_pair("shubham",321425));
mymap.insert(make_pair("shubham",654344));
mymap.insert(make_pair("payal",234545));
mymap.insert(make_pair("payal",98734));
mymap.insert(make_pair("sudhir",98382));


for(auto my :mymap){
    cout<<my.first<<" = "<<my.second<<endl;
}
    return 0;
}