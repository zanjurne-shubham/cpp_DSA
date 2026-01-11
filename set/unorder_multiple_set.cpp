#include <iostream>
#include <unordered_set>

using namespace std;

int main()

{
 
unordered_multiset<int>s1;

s1.insert(3);
s1.insert(1);
s1.insert(2);
s1.insert(1);
s1.insert(4); 

 
    for(auto val:s1){  
        cout<<val<<" ";
    }          



    return 0;
}


