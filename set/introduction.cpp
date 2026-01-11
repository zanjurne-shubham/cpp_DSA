#include<iostream>
#include<set>
using namespace std;
int main(){

set<int>se;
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
se.insert(3);;
cout<<se.size()<<endl;
    return 0;
}