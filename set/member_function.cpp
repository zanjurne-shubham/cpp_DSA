#include<iostream>
#include<set>
using namespace std;
int main(){
    set<int>se;
    se.insert(10);
    se.insert(20);
    se.insert(30);
    se.insert(1000);
    se.insert(50);
    se.insert(60);
    se.insert(70);


    if(se.find(4)!=se.end()){
        cout<<"4 is present ";
    }else{
        cout<<"4 is not present ";
    }





    return  0;
}