#include<iostream>
#include<vector>
using namespace std;
void shubham(vector<int>&v,int x)
{
    int i=0;
    int j=1;
    while(j<v.size() and i<v.size()){
        if(abs((v[i])-(v[j]))==x){
          cout<<"the : "<<v[i]<<" - "<<v[j]<<" = "<<x<<endl;
          j++;
        }else if(abs((v[i])-(v[j]))<x){
            j++;
        }else{
            i++;
        }
    }
    return;
}
int main(){
    int n,x;
    cout<<"enter the size of vector  ";
    cin>>n;
    cout<<"enter the num ";
    cin>>x;
    vector<int>v;

    for (int i = 0; i < n; i++)
    {
        int ele;
        cin >> ele;
        v.push_back(ele);
    }

    shubham(v,x);
    return 0;
}
