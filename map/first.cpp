#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;



bool findtf(vector<string>&v){
   
   int n=v.size();
    unordered_map<char,int>my;
    for(auto str:v){
        for(char ch:str){
            my[ch]++;
        }
    }

    for(auto val: my){
        if(val.second%n!=0){
            return false;
        }
    }
    return true;
}


int main(){

int n;
cout<<"enter the size of vector ";
cin>>n;

vector<string>v(n);
for (int i = 0; i <n; i++)
{
   cin>>v[i];
}

cout<<(findtf(v) ? "yes":"no ")<<endl;
    return 0;
}