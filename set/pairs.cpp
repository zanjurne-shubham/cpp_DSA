#include<iostream>
#include<unordered_set>
using namespace std;

int main(){
int n;
cin>>n;
int p=1;
int q=-1;

unordered_set<int>s;

for (int  i = 0; i <=n; i++)
{
    for (int j = 0; j <=n; j++)
    {
       int curr=i;
       int inccurr=j;
       int un=n-(i+j);
     if(un>=0){
        int score=curr*p+inccurr*q;
        s.insert(score);
     }else{
        break;
     }
    }
    
}
cout<<s.size();

    return 0;
}