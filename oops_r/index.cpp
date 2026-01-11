#include<iostream>
#include<vector>
using namespace std;



class Solution {
public:

    vector<vector<int>> threeSum(vector<int>& nums) {
      int n=nums.size();
      vector<vector<int>>ans;
sort(nums.begin(),nums.end());
      for(int i=0;i<n;i++){
          if(i>0 and nums[i]==nums[-1]){
        continue;
       }
      int j=i+1;
      int k=n-1;
      while(j<k){
        int sum=nums[i]+nums[k]+nums[j];
        if(sum>0){
         k--;
        }

         else if(sum<0){
        j++;
        }
        else{
        ans.push_back({nums[i],nums[j],nums[k]});
        j++;
        k--;  
  while(j<k and nums[j]==nums[j-1]){
            j++;
          }
        }
      }
      }
return ans;
    }
};

int main(){

vector<int>v={1,2,-1,-1,-2,3,-3,-2,3,-5,4,-2};
Solution c;
vector<vector<int>>vv=c.threeSum(v);
for(auto x:vv){
  for(auto y:x){
    cout<<y<<" ";
  }
  cout<<endl;

}
    return 0;
}