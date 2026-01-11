#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n, m;
    cout << "enter the n ";
    cin >> n;
    cout << "enter the m ";
    cin >> m;
    vector<vector<int>> v(n,vector<int>(m));
    cout<<"enter the vector of zero and one i  sorting order "<<endl;
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        int ele;
        cin>>ele;
        v[i][j]=ele;
    }
}
int row=0;
int index=m;
for(int i=0;i<n;i++){
    for(int j=0;j<index;j++){
       if(v[i][j]==1 and j<index ){
          index=j;
          row=i;
          break;
       }
    }

}

for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
     cout<<v[i][j]<<" ";
    }
    cout<<endl;
}
cout<<"the row is  "<<row;
    return 0;
}