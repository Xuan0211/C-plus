#include <bits/stdc++.h>
using namespace std;
string zero = "0000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000000";
string div2(string x)
{
	int t;
	string y;
	t = 0;
	int start = -1;
	for (int i = 0; i < x.length(); i++)
	{
		y += (x[i] - '0' + t * 10) / 2 + '0';
		if ((x[i] - '0' + t * 10) / 2 == 0 && start == i - 1)
			start = i;
		t = (x[i] - '0' + t * 10) % 2;
	}
	if (start != -1)
		y = y.substr(start + 1);//去零
	return y;
}
void D2B(string in)
{
	stack <int> s;
	while (in > zero)
	{
		s.push((in[in.length()-1]-'0')%2);
		in = div2(in);
	}
	while (!s.empty())
	{
		cout << s.top();
		s.pop();
	}
	cout << endl;
	return;
}
int main()
{
	string in;
	while (cin >> in)
	{
		D2B(in);
	}
	return 0;
}