#include "Sort.h"
void Bubble_Sort(int a[], int len)
{
	int flag = 0;
	int end = len - 1;
	for (int i = 0; i < len - 1; i++)//从前向后冒泡
	{
		flag = 0;
		int j;
		for (j = 0; j < len - i - 1; j++)
		{
			if (a[j] > a[j + 1])//大的下沉 保证后i个是有序的
			{
				swap(a[j], a[j + 1]);
				end = j + 1;
				flag = 1;
			}
		}
		if (flag == 0)	return;
	}
	return;
}

void Insertion_Sort(int a[], int len)
{
	int t;
	for (int i = 0; i < len - 1; i++)
	{
		t = a[i + 1];
		int j = i;
		while (j >= 0 && t < a[j])
		{
			swap(a[j], a[j + 1]);
			j--;
		}
		a[++j] = t;
	}
	return;
}

void Quick_Sort(int a[], int start, int end)
{
	int low, high;
	low = start;
	high = end;
	if (low >= high) return;
	int key;
	key = a[low];
	//Partition
	while (low < high)
	{
		//不写等于会趴窝的 =是唯一一个可以让上下指针都 不动的值会导致上下疯狂互相赋值而不会移动
		while (low < high && a[high] >= key)
			high--;
		a[low] = a[high];//直接覆盖
		while (low < high && a[low] <= key)
			low++;
		a[high] = a[low];
	}
	a[low] = key;
	Quick_Sort(a, start, low - 1);
	Quick_Sort(a, low + 1, end);
	return;
}


void Selection_Sort(int a[],int len)
{
	
	for (int i = 1; i < len; i++)
	{
		int k = i - 1;
		for (int j = i; j < len; j++)
		{
			if (a[j] < a[k])	k = j;
		}
		swap(a[k], a[i - 1]);
	}
	return;
}

