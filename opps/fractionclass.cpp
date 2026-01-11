#include<iostream>
using namespace std;

class fraction{
public:
int num;
int den;
fraction(int num,int den){
this->num=num;
this->den=den;
}

void display(){
    cout<<num<<" / "<<den<<endl;
}
fraction add(fraction f){
 int newnum=this->num*f.den+this->den*f.num;
 int newden=this->den*f.den;
 fraction ans(newnum,newden);
 return ans;
}

};

int main(){
fraction f1(1,2);
fraction f2(1,3);
f1.display();
f2.display();
fraction f3=f1.add(f2);
f3.display();
    return 0;
}