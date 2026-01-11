#include<iostream>
#include<vector>
using namespace std;

void shubham(vector<int>&v,int &x){


// int size=v.size()-1;
//    for (int i = 0; i <size; i++)
//    {
//      for (int j = i+1; j < size+1; j++)
//      {
//          if(v[i]+v[j]==x){
//             cout<<"pair is : "<<v[i]<<" + "<<v[j]<<" = "<<x<<endl;
//          }
//      }
//    }
 int i=0;
 int j=v.size()-1;
 while(i<j){
    if(v[i]+v[j]==x){
         cout<<"pair is : "<<v[i]<<" + "<<v[j]<<" = "<<x<<endl;
         i++;
    }else if(v[i]+v[j]<x){
        i++;
    }else if(v[i]+v[j]>x){
        j--;
    }
 }
 
return ;
}
int main(){
    int n,x ;
    cout<<"enter the size of the array ";
    cin>>n;
    cout<<"enter the num ";
    cin>>x;
    vector<int>v;
    for (int  i = 0; i <n; i++)
    {
        int ele;
        cin>>ele;
        v.push_back(ele);
    }
    shubham(v,x);
    return 0;
}