#include<iostream>
#include<set>

using namespace std;



bool altf(string str){
    if(str.size()<26){
        return false;
    }
    set<char>se;
 for(int i=0;i<str.size();i++){
  se.insert(str[i]);
 }

return se.size()==26;
}
int main(){
string str;
cout<<"enter the string ";
cin>>str;





 if(altf(str)){
   cout<<"a-z is present in the string ";
 }else{
    cout<<"a-z is not present in the string ";
 }
    return 0;
}