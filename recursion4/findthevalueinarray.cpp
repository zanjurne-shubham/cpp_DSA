#include<iostream>
using namespace std;

int findthevalue(int *arr,int i,int value){
  if(i==-1){
    return 0;
  }
  else if(arr[i]==value){
    return 1;
  }
  return findthevalue(arr,i-1,value);
}


int main(){
   int n;
   cout<<"enter the n ";
   cin>>n;
   int value;
   cout<<"enter the finding value ";
   cin>>value;
   int arr[n];
   for(int i=0;i<n;i++){
    cin>>arr[i];
   }
   int yn=findthevalue(arr,n,value);
   cout<<yn;
    return 0;
}