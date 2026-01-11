#include<iostream>
#include<unordered_map>
using namespace std;

bool anagram(string &str1,string &str2){
  if(str1.size()!=str2.size()){
    return false;
  }

  unordered_map<char,int>my;
  for(int i=0;i<str1.size();i++){
     my[str1[i]]++;
     my[str2[i]]++;
  }

  for(auto val:my){
    if(val.second%2!=0){
        return false;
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

     cout<<(anagram(str1,str2)?"yes":"no" );
    return 0; 
}
