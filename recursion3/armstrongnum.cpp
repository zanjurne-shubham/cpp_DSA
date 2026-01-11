#include<iostream>
using namespace std;

int armstrongnum(int num){
if(num==0){
    return 0;
}
int r=num%10;
 return armstrongnum(num/10)+(r*r*r);
}

int main(){
      int num;
      cout<<"enter the num ";
      cin>>num;
      int same=armstrongnum(num);
      if(same==num){
        cout<<"the number is armstrong number ";
      }else{
        cout<<"the number is not armstrong number ";
      }
    return 0;
}