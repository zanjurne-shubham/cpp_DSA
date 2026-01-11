#include <iostream>
#include <stack>
#include <queue>
using namespace std;

int main()
{
    stack<int> st;
    queue<int> ue;
    ue.push(10);
    ue.push(20);
    ue.push(30);
    ue.push(40);
    ue.push(50);

 while(not ue.empty()){
   st.push(ue.front());
   ue.pop();
 }

 while(not st.empty()){
   ue.push(st.top());
   st.pop();
 }

while(not ue.empty()){
  cout<<ue.front()<<endl;
   ue.pop();
 }


    return 0;
}