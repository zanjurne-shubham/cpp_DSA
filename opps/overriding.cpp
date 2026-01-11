#include <iostream>
using namespace std;
class scooty
{
public:
    int topspeed;
    int mileage;
   virtual void sound()
    {
        cout << "vroom vroom " << endl;
    }
};

class bike : public scooty
{
public:
    int gears;
    void sound()
    {
        cout << "broom broom " << endl;
    }
};

int main()
{
    // bike b;
    // b.sound();
    // bike *b1=new bike();
    // b1->sound();

    scooty *b1 = new bike();
    b1->sound();
    return 0;
}