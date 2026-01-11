#include <iostream>
#
using namespace std;

void sortthe(char arr[][79], int n)
{
   for (int i = 0; i < n - 1; i++)
   {
      int min = i;
      for (int j = i + 1; j < n; j++)
      {
         int res=strcmp(arr[min], arr[j]) ;
         if (res> 0)
         {
            min = j;
         }
      }
      if (min != i)
      {
         swap(arr[i], arr[min]);
      }
   }
   return;
}

int main()
{

   char arr[][79] = {"papaya", "lime", "watermelon", "apple", "mango", "kiwi"};
   int n = sizeof(arr) / sizeof(arr[0]);

   sortthe(arr, n);

   cout << "after sorting the array ";
   for (int i = 0; i < n; i++)
   {
      cout << arr[i] << " ";
   }

   return 0;
}