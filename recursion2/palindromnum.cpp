#include<iostream>
using namespace std;

bool pal(int n ,int &num){
    if(n==0){
        return true;
    }
 bool tf=pal(n/10,num);
    int r=num%10;
    int rr=n%10;
    num=num/10;
    if(r==rr && tf==true){
        return true;
    }else{
        return false;
    }
}

int main(){
       int n;
       cout<<"enter the n ";
       cin>>n;
       int num=n;
       bool tf=pal(n,num);
       if(tf==true){
        cout<<" the numbrer is palindrom ";
       }else{
  cout<<"the number is not palindrom ";
       }
    return 0;
}