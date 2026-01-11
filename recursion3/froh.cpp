#include<iostream>
#include<vector>
using namespace std;

int min(vector<int>v,int i,int cost){

    if(i==v.size()-1){
        return 0;
    } else if(i==v.size()-2){
        return v[i]-v[i+1];
    }

     int no1=abs(v[i]-v[i+1]); 
     int no2=abs(v[i]-v[i+2]);

    if(no1<no2){
        return min(v, i+1, cost)+no1;
    }
    
    else{
    return min(v, i+2, cost)+no2;

    }
}

int main(){
       int n;
       cout<<"enter the n ";
       cin>>n;
       vector<int>v;
       for(int i=0;i<n;i++){
        int ele;
        cin>>ele;
        v.push_back(ele);
       }
       int mincost=min(v,0,0);
       cout<<"min cost is = "<<mincost;
    return 0;
}
