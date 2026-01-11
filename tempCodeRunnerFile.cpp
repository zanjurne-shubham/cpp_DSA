#include<iostream>
using namespace std;
int pal(int n){
  if(n==0){
    return 0;
  }
  int r=n%10;
return (pal(n/10)+r)*10;
}