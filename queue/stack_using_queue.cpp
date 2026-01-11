#include<iostream>
#include<queue>
using namespace std;


class stack{
    queue<int>ue;
    public:
    stack(){

    }

    void push(int data){
        this->ue.push(data);
    }

    void pop(){
    if(this->ue.empty()){
        return;
    }
     queue<int>temp;
     while(ue.size()>1){
        temp.push(ue.front());
        ue.pop();
     }
     ue.pop();
     while( not temp.empty()){
        ue.push(temp.front());
        temp.pop();
     }
    }

    void printt(){

        while(not ue.empty()){
            cout<<ue.front()<<" ";
            ue.pop();
        }
    }


};
int main(){
    stack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);
    st.pop();
 st.printt();
    return 0;
}