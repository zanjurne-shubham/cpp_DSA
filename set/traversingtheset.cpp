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
cout<<se.size()<<endl;
se.insert(9);
se.insert(7);
se.insert(5);
se.insert(4);
se.insert(3);
cout<<se.size()<<endl;



// set<int>::iterator itr;
// for (itr=se.begin();itr!=se.end();itr++)
// {
//  cout<<*itr<<" ";
// }



set<int>::iterator itr;
for(auto value:se){
     cout<<value<<" ";
}


        return 0;
}