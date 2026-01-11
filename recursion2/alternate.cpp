#include<iostream>
using namespace std;

int sumadd(int n){
if(n==1){
    return n;
}
int sum=sumadd(n-1);
return n%2==0?sum-n:sum+n;
}

int main(){
int n;
cout<<"enter the n ";
cin>>n;
int sum=sumadd(n);
cout<<" the sum of alternate signs numbers is = "<<sum<<endl;
    return 0;
}
