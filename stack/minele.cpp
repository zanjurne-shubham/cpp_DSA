#include<iostream>
#include<stack>
using namespace std;


class minstack{
  public:
  stack<int>st;
  int min;

  minstack(){
    this->min=INT_MAX;
  }

  void push(int val){
    if(this->st.empty()){
        st.push(val);
        this->min=val;
        return;
    }
     this->st.push(val-this->min);
     if(val<this->min){
        this->min=val;
     }
  }



  void pop(){
if(not this->st.empty()){
     if(this->st.top()>=0){
        this->st.pop();
     }else{
        this->min=this->min-xthis->st.top();
        this->st.pop();
     }
}

  }



  int top(){
 if(this->st.size()==1){
    return st.top();
 }else if(this->st.top()<0){
    return this->min;
 }else{
    return min+this->st.top();
 }
  }


  int getmin(){
   return this->min;
  }

};


int main(){





    return 0;
}