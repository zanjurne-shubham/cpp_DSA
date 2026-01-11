#include<iostream>
using namespace std;
class scoty{
    public:
int topspeed;
int millage;
 private:
  int bootspace;
};

class bike : public scoty{
    public:
 int gears;
};

int main(){
 bike b1;
 b1.topspeed=100;
 b1.millage=123;
 b1.gears=4;
cout<<" "<<b1.topspeed<<" "<<b1.millage<<" "<<b1.gears<<" ";
}