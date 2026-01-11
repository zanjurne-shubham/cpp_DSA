#include<iostream>
using namespace std;

void selectionsort(int arr[],int n){
 for(int i=n-1;i>=1;i--){
    int maxidx=i;
     for(int j=i-1;j>=0;j--){
        if(arr[j]>arr[maxidx]){
            maxidx=j;
        }
     }
     if(maxidx!=i){
        swap(arr[i],arr[maxidx]);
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