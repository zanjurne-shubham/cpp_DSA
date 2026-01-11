#include<iostream>
using namespace std;

void printthesubset(int arr[],int n){
  if(n==-1){
    cout<<"0"<<"  ";
    return;
  }
  else{
  printthesubset(arr,n-1);
  cout<<arr[n]<<" ";
  return;
  }
  
    return;
}
 
int main(){
int n;
cout<<"enter the n ";
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
printthesubset(arr,n-1);
    return 0;
}