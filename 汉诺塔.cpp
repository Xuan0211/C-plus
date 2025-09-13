#include <iostream>
#include <stack>
using namespace std;
struct Node
{
  int n;
  char x;
  char y;
  char z;
};
int main()
{
  stack <Node> S;
  Node now;
  now.n = 5;
  now.x = 'a';
  now.y = 'b';
  now.z = 'c';
  S.push(now);
  while (!S.empty())
  {
    now = S.top();
    if (now.n > 1)
    {
      now.n--;
      swap(now.y, now.z);
      S.push(now);
    }
    else
    {
      cout << now.n << now.x <<"---" << now.z<<endl;
      S.pop();
      if (S.empty()) break;
      now = S.top();
      cout << now.n << now.x << "---" << now.z<<endl;
      S.pop();
      now.n--;
      swap(now.x, now.y);
      S.push(now);
    }
  }
  return 0;
}