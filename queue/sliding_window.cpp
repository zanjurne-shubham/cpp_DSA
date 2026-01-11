#include<iostream>
#include<deque>
#include<vector>
using namespace std;

void maxwindow(vector<int>&arr,int k){

deque<int>dq;

for(int i=0;i<k;i++){
  while(not dq.empty()  and  arr[dq.back()]<arr[i]){
    dq.pop_back();
  }
 dq.push_back(i);
}



for(int i=k;i<arr.size();i++){
    int curr=arr[i];
    if(dq.front==(i-k)){
        dq.pop_front();
    }

    while(not dq.empty()  and  arr[dq.back()]<arr[i]){
    dq.pop_back();
  }
  
 dq.push_back(i);
 
}






}

int main(){


    return 0;
}