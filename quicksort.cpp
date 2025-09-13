#define _CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
#include <time.h>
using namespace std;
vector<int>mynums;
class QuickSort
{
private:
	//vector<int>mynums;
	int FindPivot(int l, int r)
	{
		//寻找基准数
		return mynums[l];
	}
	int Partition(int l, int r)
	{
		int i, j;
		int pivot;
		pivot = FindPivot(l, r);//基准数
		i = l;
		j = r;
		while (i < j)
		{
			while (mynums[j] >= pivot && i < j) j--;
			mynums[i] = mynums[j];
			while (mynums[i] <= pivot && i < j) i++;
			mynums[j] = mynums[i];
		}
		mynums[i] = pivot;
		return i;//返回分开的位置 
	}
	void quicksort(int l, int r)
	{
		if (l > 3560)
		{
			cout << 1;
		}
		if (l >= r) return;
		int p = Partition(l, r);
		quicksort(l, p - 1);
		quicksort(p + 1, r);
		return;
	}
public:
	vector<int> sortArray(vector<int> nums)
	{
		mynums.resize(nums.size());
		mynums.assign(nums.begin(), nums.end());
		quicksort(0, mynums.size() - 1);
		return mynums;
	}
};
int main()
{
	FILE* stream;
	freopen_s(&stream, "E:\\test.in", "r", stdin);	
	int n;
	clock_t start, end;//定义clock_t变量
	start = clock();//开始时间
	while (scanf("%d", &n) != EOF)
	{
		vector<int> nums(n);
		for (int i = 0; i < n; i++)
		{
			cin >> nums[i];
		}
		
		QuickSort solution;
		vector<int>ans = solution.sortArray(nums);
		
	}
	end = clock();   //结束时间
	cout << "time = " << double(end - start) / CLOCKS_PER_SEC << "s" << endl;  //输出时间（单位：ｓ）
	return 0;
}
