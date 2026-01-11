#include<iostream>
using namespace std;
int main(){
int a,b;
cout<<"enter the a ";
cin>>a;
cout<<"enter the b ";
cin>>b;
int arr[a][b];
for(int i=0;i<a;i++){
    for(int j=0;j<b;j++){
        cin>>arr[i][j];
    }
}
cout<<endl;
for(int i=0;i<b;i++){
    for(int j=0;j<a;j++){
        cout<<" "<<arr[j][i];
    }
    cout<<endl;
}
    return 0;
}