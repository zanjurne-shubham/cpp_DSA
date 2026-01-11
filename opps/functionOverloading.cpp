#include<iostream>
using namespace std;
class print{
public:
 void sum(int a,int b){
    cout<<a+b<<endl;
 }
  void sum(int a,int b,int c){
    cout<<a+b+c<<endl;
 }
  void sum(int a,int b,int c,int d){
    cout<<a+b+c+d<<endl;
 }
  void sum(int a,int b,int c,int d,int e){
    cout<<a+b+c+d+e<<endl;
 }
 void sum(string a,string b){
    cout<<a+b<<endl;
 }
};
int main(){
    print p1;
    p1.sum(1,2);
    p1.sum(1,2,3);
    p1.sum(1,2,3,4);
    p1.sum(1,2,3,4,5);
    p1.sum("shubham"," zanjurne ");

    return 0;
}
