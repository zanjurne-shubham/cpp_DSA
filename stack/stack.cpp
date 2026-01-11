#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int nexsmall(vector<int>v){
    int n=v.size();
    stack<int>st;
    st.push(0);
    int ans=INT8_MIN;

    for(int i=1;i<n;i++){
        while(!st.empty() and v[st.top()]>v[i]){
        int el=v[st.top()];
        int nx=i;
           st.pop();
        int pr=(st.empty())? -1:st.top();
        ans=max(ans,el*(nx-pr-1));
      
        }
        st.push(i);
    }
  

     while(!st.empty()){
     int el=v[st.top()];
       int nx=n;
        int pr=(st.empty())?(-1):st.top();
        ans=max(ans,el*(nx-pr-1));
      st.pop();
    }

    return ans;
}




int main(){

    int n;
    cout<<"enter the  n ";
    cin>>n;
    vector<int>v;

    for(int i=0;i<n;i++){
        int data;
        cin>>data;
        v.push_back(data);
    }

cout<<nexsmall(v);

        return 0;
}