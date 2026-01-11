#include<iostream>
using namespace std;

int pal(int n,int sum=0){
  if(n==0){
    return sum;
  }
  int r=n%10;
  sum=(sum*10)+r;
return (pal(n/10,sum));
}

int main(){
      int n;
    cout<<"enter the n ";
    cin>>n;
    int tf=pal(n);
    if(tf==n){
        cout<<"it is palindrom number "<<tf;
    }else{
        cout<<"not palindrom number "<<tf;
    }
    return 0;
}