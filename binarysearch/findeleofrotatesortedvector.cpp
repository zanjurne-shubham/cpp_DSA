#include <iostream>
#include <vector>
using namespace std;

int findtheelement(vector<int>&v,int ele){
int lo=0,hi=v.size()-1;
while(lo<=hi){
    int mid=lo+(hi-lo)/2;

    if(v[mid]==ele){
        return mid;
    }

    if(v[mid]>=v[lo]){
      if(ele=>v[lo] and ele<=v[mid]){
        hi=mid-1;
      }else{
        lo=mid+1;
      }
    }else{
      if(ele>=v[mid] and ele<=v[hi]){
        lo=mid+1;
      }else{
        hi=mid-1;
      }
    }
}
return -1;
}







int main()
{
    int n;
    cout << "enter the n ";
    cin >> n;
      int ele;
    cout << "enter the ele ";
    cin >> ele;

    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        int ele;
        cin >> ele;
         v.push_back(ele);
    }


cout<<findtheelement(v,ele)<<endl;



    return 0;
}