#include<iostream>
#include<vector>
#include<list>
using namespace std;

class hashing{

vector<list<int>>hashtable;
int buckets;
public:
 hashing(int size){
    buckets=size;
    hashtable.resize(size);
 }


 int hashvalue(int key){
  return key%buckets;
 }



void addkey(int key){

    int idx=hashvalue(key);
    hashtable[idx].push_back(key);
}


 list<int>::iterator searchkey(int key){

    int idx=hashvalue(key);
  return find(hashtable[idx].begin(),hashtable[idx].end(),key);

}
 

 void removekey(int key){
   
       int idx=hashvalue(key);

        if(searchkey(key)!=hashtable[idx].end()){
        hashtable[idx].erase(searchkey(key));
        cout<<key<<" was removed ";
        }
       
 }
};




int main(){

 hashing h(10);
h.addkey(3);
h.addkey(5);
h.addkey(6);
h.addkey(7);
h.removekey(7);

  

    return 0;
}



