#include <iostream>
#include <stack>
#include <math.h>
using namespace std;

int sum(int v1, int v2, char op)
{
  if (op == '^')
  {
    return pow(v1, v2);
  }
  else if (op == '*')
  {
    return v1 * v2;
  }
  else if (op == '/')
  {
    return v1 / v2;
  }
  else if (op == '-')
  {
    return v1 - v2;
  }
  else if (op == '+')
  {
    return v1 + v2;
  }
}

int pre(char op)
{
  if (op == '^')
  {
    return 3;
  }
  else if (op == '*' or op == '/')
  {
    return 2;
  }
  else if (op == '-' or op == '+')
  {
    return 1;
  }
  else
  {
    return -1;
  }
}

int eva(string str)
{
  stack<int> val;
  stack<char> op;
  for (int i = 0; i < str.size(); i++)
  {

    if (isdigit(str[i]))
    {
      val.push(str[i] - '0');
    }

    else if (str[i] == '(')
    {
      op.push('(');
    }


    else if (str[i] == ')')
    {
      while (not op.empty() and op.top() != '(')
      {
        char ch = op.top();
         op.pop();

        int v1 = val.top();
        val.pop();
        int v2 = val.top();
        val.pop();
        val.push(sum(v2, v1, ch));
       
      }
      if(not op.empty()){
        op.pop();
      }
    }else{
      while(not op.empty() and pre(op.top())>=pre(str[i])){
         char ch = op.top();
         op.pop();

        int v1 = val.top();
        val.pop();
        int v2 = val.top();
        val.pop();
        val.push(sum(v2, v1, ch));
      }
      op.push(str[i]);
    }

  }

while(not op.empty()){
   char ch = op.top();
         op.pop();

        int v1 = val.top();
        val.pop();
        int v2 = val.top();
        val.pop();
        val.push(sum(v2, v1, ch));
}

return val.top();
}

int main()
{
string str="1+(2*(3-1))+2";
 cout<<eva(str);
    return 0;

  return 0;
}