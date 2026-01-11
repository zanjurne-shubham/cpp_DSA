#include <iostream>
#include <set>
#include <vector>
using namespace std;

class Solution
{
public:
    int majorityElement(vector<int> &nums)
    {
        multiset<int> se;
        for (int i = 0; i < nums.size(); i++)
        {
            se.insert(nums[i]);
        }

        int max = 0;
        int count = 0;
     int lastval = *se.begin();
        int ans;

        for (auto val : se)
        {

            if (lastval != val)
            {
                if (count > max)
                {
                    max = count;
                    ans = lastval;
                }
                count = 1;
                lastval = val;
            }
            else
            {
                count++;
            }
        }

        if (count > max)
        {
            ans = lastval;
        }
        return ans;
    }
};

int main()
{

    Solution s1;
    vector<int> v;
    for (int i = 0; i < 3; i++)
    {
        int ele;
        cin >> ele;
        v.push_back(ele);
    }
    cout << s1.majorityElement(v);
    return 0;
}