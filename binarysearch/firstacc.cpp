#include <iostream>
#include <vector>
using namespace std;

// int search(int lo,int hi,int num){
//      int ans=0;
//     while(lo<=hi){
//         int mid=lo+(hi-lo)/2;26262
//        if(mid*mid<=num){
//           ans=mid;
//           lo=mid+1;
//        }else{
//         hi=mid-1;
//        }
//     }
//     return ans;
// }

int search(int lo, int hi, int num)
{

    if (lo>hi)
    {
        return hi;
    }
    int mid = lo + (hi - lo) / 2;

    if (mid * mid <= num)
    {
    
        return search(mid + 1, hi, num);
    }

    else
    {
        return search(lo, mid - 1, num);
    }
}

int main()
{
    int n;
    cout << "enter the n ";
    cin >> n;
    int ans = search(1, n, n);
    cout << "the answer is = " << ans;
    return 0;
}