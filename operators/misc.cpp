#include <iostream>
using namespace std;
int main()
{
    int a = 18;
    cout << sizeof(a) << endl;

    char b = 'a';
    cout << sizeof(b) << endl;

    string name;
    a == b ? name = "it is same" : name = "it is not same";
    cout << name << endl;

    cout<<(&a)<<endl;
    return 0;
}