#include <iostream>
#include <vector>
using namespace std;
void shubham(vector<int> &v, vector<int> &v2)
{
  int size = v.size();
  int i = 0;
  int j = size - 1;
  int k = size - 1;
  while (i <= j)
  {
    if (abs(v[i]) > abs(v[j]))
    {
      v2[k] = (v[i] * v[i]);
      i++;
      k--;
    }
    else
    {
      v2[k] = (v[j] * v[j]);
      j--;
      k--;
    }
  }
  return;
}

int main()
{
  int n;
  cout << "enter the size of vector ";
  cin >> n;
  vector<int> v;
  vector<int> v2(n);
  for (int i = 0; i < n; i++)
  {
    int ele;
    cin >> ele;
    v.push_back(ele);
  }

  shubham(v, v2);
  cout << endl;
  for (int ele : v2)
  {

    cout << ele << " ";
  }
  return 0;
}