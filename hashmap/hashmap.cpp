#include<iostream>
#include<map>
using namespace std;

int main(){


//    map<string,int>directory;


 map<string,int ,greater<string>>directory;


   directory["shubham"]=5678;
   directory["sudhir"]=9876;


    // directory.insert(make_pair("sagar",5457689));
    // directory.insert(make_pair("sagar",511117689));



// for(int i=0;i<3;i++){
//     string st;
//     cin>>st;
//     int val;
//     cin>>val;
//  directory[st]=val;
// }


// directory["shubham"]=99999;


   for(auto elevel : directory){
    cout<<elevel.first<<" => "<<elevel.second<<endl;
   }


    return 0; 
}

