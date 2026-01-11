#include<iostream>
using namespace std;


void change(string &str,int i){
if(i==str.size()-1){

  if(str[i]=='a'){
    str[i]='s';
  }
  
    return;
}

else if(str[i]=='a'){
    str[i]='s';
  }
 change(str,i+1);
return;
}

int main(){
string shu="shubham zanjurne";
cout<<shu<<endl;
change(shu,0);
cout<<shu;
}