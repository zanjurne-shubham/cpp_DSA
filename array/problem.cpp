#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int> &arr1, vector<int> &arr2, vector<int> &arr3)
{
    int k = 0;
    int j = 0;
    int a1 = arr1.size();  
    int a2 = arr2.size();

    for (int i = 0; i<a1+a2; i++)
    {
    if(k<a1&&j<a2){
         if (arr1[k] < arr2[j])
        {
           arr3.push_back(arr1[k]);
            k++;
        }
        else{
          arr3.push_back(arr2[j]);
          j++;
        }
    }
       
  else if(j<a2){
        arr3.push_back(arr2[j]);
          j++;
    }

else if(k<a1){
         arr3.push_back(arr1[k]);
            k++;
    }
    }
    return;
}
int main()
{
    int n, m;
    cout << "ENTER THE N ";
    cin >> n;
    cout << "ENTER THE M ";
    cin >> m;
    vector<int> arr1;
    vector<int> arr2;
    vector<int> arr3;
    cout << "enter the first vector ";
    for (int i = 0; i < n; i++)
    {
        int ele;
        cin >> ele;
        arr1.push_back(ele);
    }
    cout << "enter the scond vector ";
    for (int i = 0; i < m; i++)
    {
        int ele;
        cin >> ele;
        arr2.push_back(ele);
    }

merge(arr1, arr2, arr3);
cout<<endl;
for (int i : arr3)
{
   cout<<i<<" ";
}

    return 0;
    }