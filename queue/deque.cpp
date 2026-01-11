#include<iostream>
#include<deque>
using namespace std;

int main(){

deque<int>de;
de.push_back(10);
de.push_back(20);
de.push_back(30);
de.push_front(40);
de.push_front(50);


while (not de.empty())
{
 cout<<de.front()<<" ";
 de.pop_front();   
}

    return 0;
}