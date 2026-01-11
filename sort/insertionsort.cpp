#include<iostream>
using namespace std;
void insertion(int arr[],int n){
   for(int i=1;i<n;i++){
      int store=arr[i];
      int j=i-1;
      while(j>=0 && store<arr[j]){
        arr[j+1]==arr[j];
        j--;
      }
      arr[j+1]==store;
   }
    return ;
}
1 2 3 5 0 
int main(){
    int n;
    cout<<"enter teh n ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i]; 
    }
insertion(arr,n);

    cout<<"your sorted array is = ";
    for(int j=0;j<n;j++){
        cout<<" "<<arr[j];
    }
    return 0;
}