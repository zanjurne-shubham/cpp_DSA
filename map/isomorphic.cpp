#include<iostream>
#include<unordered_map>
using namespace std;

bool isomorphic(string &str1,string &str2){
    if(str1.size()!=str2.size()){
    return false;
  }
  unordered_map<char,char>my;

  for(int i=0;i<str1.size();i++){

    if(my.find(str1[i])!=my.end()){
         if(my[str1[i]]!=str2[i]){
            return false;
         }
    }
    
    else{
        my[str1[i]]=str2[i];
    }


  }
my.clear();
    for(int i=0;i<str2.size();i++){

    if(my.find(str2[i])!=my.end()){
         if(my[str2[i]]!=str1[i]){
            return false;
         }
    }
    
    else{
        my[str2[i]]=str1[i];
    }


  }
  return true;
}
int main(){
    
    string str1,str2;
    cout<<"enter the first string ";
    cin>>str1;
    cout<<"enter the second string ";
    cin>>str2;

     cout<<(isomorphic(str1,str2)?"yes":"no" );
    return 0;
}