#include "HeapSort.h"
//在堆start-end中调整出一个新加入start的大顶堆
//H是从1开始存的 其中H[0]的位置作为暂存位置确保不浪费
void HeapAdjust(int H[], int start, int end)
{
	H[0] = H[start];
	//暂存第一个位置，后面不需要做交换，直接覆盖
	for (int j = start * 2; j <= end; j*=2)
	{
		if (j<end && H[j] < H[j + 1]) j++;
		if (H[j] < H[0]) break;
		H[start] = H[j];
		start = j;
	}
	H[start] = H[0];
	return;
}
void HeapBuild(int H[], int len)
{
	for (int i = len; i >= 1; i--)
	{
		HeapAdjust(H, i, len);//自下而上建堆
	}
	return;
}

//对[1,len]进行排序
void HeapSort(int H[], int len)
{
	HeapBuild(H, len);
	for (int i = len; i >= 2; i--)
	{
		swap(H[i], H[1]);
		HeapAdjust(H, 1, i-1);
	}
	return;
}