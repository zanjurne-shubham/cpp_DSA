#include <iostream>
using namespace std;
int main()
{
    // bitwise complement  left shift  right shift  or and exclusive or;
    /*
     a<<b=a*2^b
     a>>b=a/2^b
    */

    int num1 = 5;
    int num2=8;
    cout<<(num1<<1)<<endl;//10;
    cout<<(num1>>1)<<endl;
    cout<<(num1&num2)<<endl;
    cout<<(num1|num2)<<endl;
    return 0;
}