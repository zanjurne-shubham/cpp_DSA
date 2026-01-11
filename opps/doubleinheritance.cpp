#include<iostream>
using namespace std;

class vehicle{
    public:
    int topspeed;
    int milege;
    string fuel;
};

class twowheeler : public vehicle{
    public:
};
class fourwheeter : public vehicle{

};
class scoti : public twowheeler{
    public:
};

class bick : public twowheeler{
    public:
};

int main(){

    return 0;
}