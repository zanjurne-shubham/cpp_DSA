#include<iostream>
#include<vector>
using namespace std;



// int accurence(vector<int>&v,int ele,int fir,int las){

//     int mid=fir+(las-fir)/2;
  
//      if(v[mid]==ele){
//          if(v[mid-1]<ele or mid==0){
//             return mid;
//          }     
//     }
//     else if(fir>=las){
//         return -1;
//     }
//     else if (v[mid]<ele ){
//      return  accurence(v,ele,mid+1,las);
//     }
//     else if(v[mid]>ele){
//            return  accurence(v,ele,fir,mid-1);
//     }    
// }


int accurence(vector<int>&v,int ele){
int lo=0;
int hi=v.size()-1;
int ans=-1;
while(lo<=hi){
    int mid=lo+(hi-lo)/2;
    if(v[mid]==ele){
        ans=mid;
        hi--;
    }
    else if(v[mid]>ele){
        hi=mid-1;
    }
    else{
        lo=mid+1;
    }
}
return ans;
}

int main(){
int n,find;
vector<int>v;
cout<<"enter the n ";
cin>>n;
cout<<"enter the num ";
cin>>find;
for(int i=0;i<n;i++){
    int ele;
    cin>>ele;
    v.push_back(ele);
}
int idx=accurence(v,find);
cout<<"the index id = "<<idx;
    return 0;
}