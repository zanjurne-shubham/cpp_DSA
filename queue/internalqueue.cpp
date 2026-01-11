#include<iostream>
#include<queue>
using namespace std;


int main(){

queue<int>ue;
ue.push(10);
ue.push(20);
ue.push(30);
ue.push(40);
ue.push(50);
ue.pop();
while(not ue.empty()){
cout<<ue.front()<<endl;
ue.pop();
}
return 0;

}