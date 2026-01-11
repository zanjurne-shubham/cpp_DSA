#include<iostream>
using namespace std;
class shubham{
    public:
    string name;
    int marks;
    int rollno;
    shubham(string name,int marks,int rollno,int hmark){
        this->name=name;
        this->marks=marks;
        this->rollno=rollno;
        this->hmark=hmark;
    }
    void display(){
        cout<<name<<" "<<endl;
        cout<<marks<<" "<<endl;
        cout<<rollno<<" "<<endl;
        cout<<hmark<<" "<<endl;
    }
    void setter(int hmark){
        this->hmark=hmark;
    }
    int ret(){
        return hmark;
    }
    private:
     int hmark;
};
int main(){
    shubham s1("shubham",12,23,35);
 s1.display();
 cout<<"\nthe hmark is - "<<s1.ret()<<endl;
 cout<<"setter"<<endl;
s1.setter(100);
 s1.display();
    return 0;
}