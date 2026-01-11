#include<iostream>
#include<vector>
using namespace std;

void selectionsort(vector<int>&arr){
 for(int i=arr.size()-1;i>=1;i--){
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
vector<int>arr;
for(int i=0;i<n;i++){
    int ele;
    cin>>ele;
    arr.push_back(ele);
}
cout<<"\n before sorting the array ";
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
selectionsort(arr);
cout<<"\n after sorting the array ";
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
    return 0;
}