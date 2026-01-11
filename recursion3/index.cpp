#include <iostream>
using namespace std;
int maxdiv(int x, int y, int max)
{
    if (x % max == 0 && y % max == 0)
    {
        return max;
    }

    return maxdiv(x, y, max - 1);
}
int main()
{
    int x, y;
    cout << " entefr the x ";
    cin >> x;
    cout << " enter the y ";
    cin >> y;
    int max;
    if (x < y)
    {
        max = maxdiv(x, y, x);
    }
    else
    {
        max = maxdiv(x, y, y);
    }
    cout << "the  max div value is = " << max;
    return 0;
}