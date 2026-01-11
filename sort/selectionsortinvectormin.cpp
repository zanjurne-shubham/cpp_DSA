#include<iostream>
#include<vector>
using namespace std;

void selectionsort(vector<int>&arr){
 for(int i=0;i<arr.size()-1;i++){
    int minidx=i;
     for(int j=i+1;j<arr.size();j++){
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