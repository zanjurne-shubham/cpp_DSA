#include<iostream>
using namespace std;
int main(){
int x=34;
float y=34.34;
void *ptr=&y;
ptr=&x;
int *inte=(int *)ptr;
cout<<*inte;
//cout<<*ptr;
    return 0;
}
