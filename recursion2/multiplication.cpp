#include<iostream>
#include<vector>
using namespace std;

// void multiplication(int num,int size,vector<int>&v){
// if(size==0){
//     return;
// }
// multiplication(num,size-1,v);
// v.push_back(num*size);
//     return;
// }


void multiplication(int num,int size,vector<int>&v){
if(size==0){
    return;
}
multiplication(num,size-1,v);
cout<<num*size<<" ";
    return;
}

int main(){
int num,size;
cout<<"enter the num ";
cin>>num;
cout<<"enter the size ";
cin>>size;
vector<int>v;
 multiplication(num,size,v);
 for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
 }
    return 0;
}