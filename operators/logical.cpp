#include<iostream>
using namespace std;
int main(){
    //and or not
    int num1=12;
    int num2=23;

    cout<<(num1<num2&&num2>num1)<<endl;//1
   cout<<(num1<num2||num1>num2)<<endl;//1
  cout<<(!(num1<num2))<<endl;//0

    return 0;
}