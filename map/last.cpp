#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int maxsize(vector<int> &v)
{
    unordered_map<int, int> my;
    int sum = 0;
    int maxl = -1;

    for (int i = 0; i < v.size(); i++)
    {
        sum += v[i];

        if (sum == 0)
        {
            maxl++;
        }

        if (my.find(sum) != my.end())
        {
            maxl = max(maxl, i - my[sum]);
        }
        else
        {
            my[sum] = i;
        }
    }

    return maxl;
}
int main()
{
    int n;
    cout << "enter the n ";
    cin >> n;

    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    cout << maxsize(v);

    return 0;
}