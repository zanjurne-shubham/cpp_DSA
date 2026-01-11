#include <iostream>
#include <vector>
using namespace std;
void pairs(vector<int> &v, int &x)
{
    int i = 0;
    int j = v.size() - 1;
    while (i < j)
    {
        if (v[i] + v[j] == x)
        {
            cout << v[i] << " + " << v[j] << " = " << x << endl;
            i++;
            j--;
        }
        else if (v[i] + v[j]>x)
        {
            j--;
        }else{
            i++;
        }
    }
    return;
}
int main()
{
    int n, x;
    cout << " enter the size of vector ";
    cin >> n;
    cout << "enter the x ";
    cin >> x;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        int ele;
        cin >> ele;
        v.push_back(ele);
    }
    pairs(v, x);
    return 0;
}