#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int>nex(vector<int>v){
int n=v.size();
reverse(v.begin(),v.end());
vector<int>output(n,-1);
stack<int>st;


st.push(0);
for(int i=1;i<n;i++){
    while(!st.empty() and v[i]>v[st.top()]){
      output[st.top()]=i;
      st.pop();
    }
    st.push(i);
}
reverse(v.begin(),v.end());
reverse(output.begin(),output.end());

return output;
}



int main(){
int n;
cin>>n;
vector<int>v;
while(n--){
    int data;
    cin>>data;
    v.push_back(data);
}
vector<int>res=nex(v);
for (int i = 0; i < v.size(); i++)
{
cout<<i-(res[i])<<" ";
}

    return 0;
}