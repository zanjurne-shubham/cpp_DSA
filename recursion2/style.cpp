#include<iostream>
#include<vector>
using namespace std;

// void find(int n,vector<int>&v){
//     if(n==1){
//         v.push_back(n);
//         return ;
//     }
//     find(n-1,v);
//     v.push_back(n);
//     return;
// }

void find(int n,vector<int>&v){
    if(n<1){
        return ;
    }
    find(n-1,v);
    cout<<n<<" ";
    return;
}

int main(){
int n;
cout<<"enter the n ";
cin>>n;
vector<int>v;
 find(n,v);

for(int i=0;i<v.size();i++){
    cout<<v[i]<<"  ";
}
    return 0;
}