#include<iostream>
usig namespace std;
int main(){
int *ptr=NULL;
{
int x=92;
ptr=&x;
}
cout<<ptr;

    return 0;

}