#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int a, b, c;
    cout << "enter the a ";
    cin >> a;
    cout << "enter the b ";
    cin >> b;
    cout << "enter the c ";
    cin >> c;
    int arr[a][b];
    int arr2[b][c];
    int ans[a][c];
cout<<"enter the first array"<<endl;
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j<b; j++)
        {
            cin >> arr[i][j];
        }
    }
cout<<"enter the second array"<<endl;
    for (int i = 0; i < b; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> arr2[i][j];
        }
    }
    cout<<"multiplication of array"<<endl;
    for(int i=0;i<a;i++){
        for(int j=0;j<c;j++){
            int sum=0;
            for(int k=0;k<b;k++){
                sum+=arr[i][k]*arr2[k][j];
            }
            ans[i][j]=sum;
        }
    }
    for(int i=0;i<a;i++){
        for(int j=0;j<c;j++){
            cout<<" "<<ans[i][j];
        }
        cout<<endl;
    }
    return 0;
}