#include<iostream>
#include<vector>
using namespace std;
void findthefandl(vector<int>&v,vector<int>&ans,int num){

//first accurence 
int lo=0;
int hi=v.size()-1;
int first = -1;
while(lo<=hi){
    int mid=lo+(hi-lo)/2;

  if(v[mid]==num){
   first=mid;
  }
    if(v[mid]>=num ){
        hi=mid-1;
    }else{
         lo=mid+1;
    }
}
ans[0]=first;






//last accurence

int loo=0;
int hii=v.size()-1;
int last  = -1;
while(loo<=hii){
    int mid=loo+(hii-loo)/2;

    if(v[mid]>num or mid==v.size()-1){
    last=mid;
    hii=mid-1;
    }
    else{
      loo=mid+1;  
    }

}
if(v[last]==num){
    ans[1]=last;
}
else if(v[last-1]==num){
    ans[1]=last-1;
}else{
    ans[1]=-1;
}
}




int main(){
int n;
cout<<"enter the size of vector ";
cin>>n;
int num;
cout<<"enter the element to find ";
cin>>num;
vector<int>v;
for (int i = 0; i < n; i++)
{
 int ele;
 cin>>ele;
  v.push_back(ele);
}
vector<int>ans(2,0);

findthefandl(v,ans,num);

    cout<<"\nthe first accurence of "<<num<<" is index no = "<<ans[0];
    cout<<"\nthe last  accurence of "<<num<<" is index no = "<<ans[1];



    return 0;
}









