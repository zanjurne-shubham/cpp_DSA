#include <iostream>
#include <vector>
using namespace std;
int facto(int f){
    if(f==0){
        return 1;
    }
     int sum=1;
   for(int i=1;i<=f;i++){
      sum=sum*i;
   }
   return sum;
}
int main()
{
    for (int i =0; i < 5; i++){
     for(int j =0;j<=i;j++){

       int f1=facto(i);
       int f2=facto(j);
       
       int f3=facto(i-j);
       int pri=f1/(f2*(f3));

       cout<<pri<<" ";
     }
     cout<<endl; 
    }
    return 0;
}