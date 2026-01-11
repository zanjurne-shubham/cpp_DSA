#include<iostream>
#include<map>
using namespace std;

 int main(){

map<string,int>mymap;

for(int i=0;i<4;i++){
    string st;
    cin>>st;
    int val;
    cin>>val;
    mymap[st]=val;
}


// for(auto val:mymap){
//     cout<<val.first<<"   =  "<<val.second<<endl;
// }


// map<string,int>::reverse_iterator itr;
// for(itr=mymap.rbegin();itr!=mymap.rend();itr++){
//     cout<<itr->first<<"  "<<itr->second<<endl;
// }


 
    return 0;
 }