#include <bits/stdc++.h>
using namespace std;
int main()
{	
	string in;
	while (cin >> in)
	{
		long long int ans[5500];
		int count = 0;
		long long int t = 0;
		char c = '5';
		char pre = '5';
		for (int i = 0; i < in.length(); i++)
		{
			pre = c;
			c = in[i];
			if (c == '5')
			{
				if (pre != '5')
					ans[count++] = t;
				t = 0;
				continue;
			}
			if (t == 0 && c - '0' == 0)
				continue;
			else
			{
				t = t * 10 + (c - '0');
			}
		}
		if (in[in.length()-1] != '5')
		{
			ans[count++] = t;
			t = 0;
		}
		sort(ans, ans + count);
		for (int i = 0; i < count - 1; i++)
		{
			cout << ans[i] << ' ';
		}
		if (count >= 1)
			cout << ans[count - 1];
		cout << endl;
	}
	
	return 0;
}