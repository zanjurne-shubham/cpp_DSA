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
