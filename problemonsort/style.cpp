#include<iostream>
using namespace std;

void sortthe(int arr[],int n){

     for(int i=0;i<n-1;i++){
        bool f=true;
        for(int j=0;j<n-1-i;j++){
            if(arr[j]==0 and arr[j+1]!= 0){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                f=false;
            }
        }
        if(f==true){
            return;
        }
     }
    return;
}

int main(){
 int n;
 cout<<"enter the size of array ";
 cin>>n;
 int arr[n];
 for(int i=0;i<n;i++){
    cin>>arr[i];
 }

 sortthe(arr,n);

 cout<<"after sorting the array ";
  for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
 }

    return 0;
}