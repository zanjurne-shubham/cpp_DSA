#include<iostream>
#include<stack>
using namespace std;

class queue{

stack<int>st;

public:
queue(){
}


void push(int data){
    this->st.push(data);
}


void pop(){

    stack<int>temp;
    while(this->st.size()>1){
         temp.push(this->st.top());
         this->st.pop();
    }
    this->st.pop();


    while(not temp.empty()){
        st.push(temp.top());
        temp.pop();
    }
}

int mysize(){
    return this->st.size();
}

};

int main(){

queue ue;

ue.push(10);
ue.push(20);
ue.push(30);
ue.push(40);
ue.push(50);
ue.push(60);
cout<<ue.mysize()<<endl;
ue.pop();
cout<<ue.mysize()<<endl;
ue.pop();
cout<<ue.mysize()<<endl;
    return 0;
}