	#include <bits/stdc++.h>
	using namespace std;
	int M, N, T;//M，给出的坐标点的数量 N，灯泡的数量 T灯泡的高度
	float a[100010][2];//区间
	float b[100010];//灯泡坐标
	int c[100010];//记录灯泡位于多少个重叠的区间内
	int main()
	{ 
		memset(c, 0, sizeof(c));
		cin >> M;
		float x1, x2, x3, y1, y2, y3;
		float X1, X2;
		if (M <= 2)
		{
			cin >> N >> T;
			//随便搞 反正一盏灯肯定够用 
			//假装输入一下
			for (int i = 1; i <= M; i++)
			{
				cin >> x1 >> y1;
			}
			for (int i = 1; i <= N; i++)
			{
				cin >> b[i];
			}
			if (N >= 1)
				cout << 1 << endl;
			else
			{
				cout << "you need more bulbs!" << endl;
			}
			return 0;
		}
		//否则M>2
		cin >> N >> T;
		cin >> x1 >> y1;
		cin >> x2 >> y2;
		for (int i = 3; i <= M; i++)
		{
			cin >> x3 >> y3;
			float k1, k2;
			k1 = (y2 - y1) / (x2 - x1);
			k2 = (y2 - y3) / (x2 - x3);
			X1 = x2 + k1 * (T - y2);
			X2 = x2 + k2 * (T - y2);
			if (X2 < X1)
				swap(X1, X2);
			a[i - 2][0] = X1;
			a[i - 2][1] = X2;
			x1 = x2;
			x2 = x3;
			y1 = y2;
			y2 = y3;
		}
		for (int i = 1; i <= N; i++)
		{
			cin >> b[i];
			for (int j = 1; j <= M - 2; j++)
			{
				if (a[j][0] <= b[i] && a[j][1] >= b[i])
				{
					c[i]++;
				}
			}
		}
	
		int ans = 0;
		while (1)//好可怕啊这么天才的代码
		{
			int maxx = 0;
			int k = 0;
			for (int i = 1; i <= N; i++)
			{
				if (maxx < c[i])
				{
					maxx = c[i];
					k = i;
				}
			}
			if (maxx == 0)
			{
				break;//搭配一下天才的出口
			}
			ans++;
			//删点删灯删区间
			for (int i = 1; i <= M - 2; i++)
			{
				if (a[i][0] <= b[k] && a[i][1] >= b[k])
				{
					a[i][1] = a[i][0] - 10000.0;

				}
			}
			memset(c, 0, sizeof(c));
			for (int i = 1; i <= N; i++)
			{
				for (int j = 1; j <= M - 2; j++)
				{
					if (a[j][0] <= b[i] && a[j][1] >= b[i])
					{
						c[i]++;
					}
				}
			}
		}
		int left = 0;
		for (int i = 1; i <= M - 1; i++)
		{
			if (a[i][0] < a[i][1])
			{
				left++;
			}
		}
		if (left > 0)
		{
			cout << "you need more bulbs!" << endl;
		}
		else
		{
			cout << ans << endl;
		}
		return 0;
	}