#include<iostream>
#include<set>
using namespace std;
int main(){
set <string> birthday;
birthday.insert("shubham zanjurne");
birthday.insert("payal zanjurne");
birthday.insert("sudhir zanjurne");
birthday.insert("akshay zanjurne");
birthday.insert("rutuja zanjurne");

for (auto name:birthday)
{
   cout<<name<<endl;
}

    return 0;
}
