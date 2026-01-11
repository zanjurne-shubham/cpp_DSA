#include<iostream>
#include<stack>
using namespace std;

class queue{

stack<int>st;

public:
queue(){
}


void pop(){
    this->st.pop();
}


void push(int data){

    stack<int>temp;

    while(not this->st.empty()){
         temp.push(this->st.top());
         this->st.pop();
    }
    this->st.push(data);


    while(not temp.empty()){
        st.push(temp.top());
        temp.pop();
    }
}

int mysize(){
    return this->st.size();
}

void printt(){
   

    while(not st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }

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
ue.printt();

    return 0;
}