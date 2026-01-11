#include<iostream>
#include<set>
using namespace std;
int main(){
set<int >se;
// set<int ,greater<int>>se;
se.insert(9);
se.insert(7);
se.insert(5);
se.insert(4);
se.insert(3);


// for(auto value:se){
//      cout<<value<<" ";
// }cout<<endl;
  
// se.erase(4);



// for(auto value:se){
//      cout<<value<<" ";
// }cout<<endl;


// auto itr=se.begin();
// advance(itr,3);
// se.erase(itr);

// for(auto value:se){
//      cout<<value<<" ";
// }cout<<endl;




for(auto value:se){
     cout<<value<<" ";
}cout<<endl;

auto itr1=se.begin();
auto itr2=se.begin();
advance(itr1,1);
advance(itr2,3);
se.erase(itr1,itr2);
for(auto value:se){
     cout<<value<<" ";
}cout<<endl;


        return 0;
}