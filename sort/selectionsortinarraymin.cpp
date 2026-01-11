#include<iostream>
using namespace std;

void selectionsort(int arr[],int n){
 for(int i=0;i<n-1;i++){
    int minidx=i;
     for(int j=i+1;j<n;j++){
        if(arr[j]<arr[minidx]){
            minidx=j;
        }
     }
     if(minidx!=i){
        swap(arr[i],arr[minidx]);
     }
 }
    return ;
}

int main(){
int n;
cout<<"enter the size of array ";
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
cout<<"\n before sorting the array ";
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
selectionsort(arr,n);
cout<<"\n after sorting the array ";
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
    return 0;
}