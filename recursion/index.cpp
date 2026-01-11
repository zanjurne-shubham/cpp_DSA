#include<iostream>
using namespace std;
int facto(int n){
    if(n==1){
        return 1;
    }
      int ans=n*facto(n-1);
    return ans;
}
int main(){
int n;
cout<<"enter teh n ";
cin>>n;
int fac=facto(n);
cout<<"factorial of "<<n<<" is "<<fac;
return 0;
}