#include<iostream>
#include<vector>
using namespace std;

void solve(vector<vector<int>> &v,int n){
for(int i=0;i<n;i++){
    for(int j=0;j<i;j++){
        swap(v[i][j],v[j][i]);
    }

}

for(int i=0;i<n;i++){
reverse(v[i].begin(),v[i].end());
}
    return;
}
int main(){
    int n;
    cout<<"enter the n ";
    cin>>n;
vector<vector<int>> v(n,vector<int>(n));
for(int i=n-1;i>=0;i--){
    for(int j=0;j<n;j++){
        cin>>v[i][j];
    }
}

solve(v,n);

for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout<<" "<<v[i][j];
    }
    cout<<endl;
}


    return 0;
}
