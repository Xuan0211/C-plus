#include "HuffTree.h"
//数据的储存有一种并查集的感觉 通过parent记录父节点就很精髓
//HT中 前N个节点中权值最低的且parent为0（没有parent）的两个最小的子树，分别返回序号s1,s2
void Select(HuffmanTree HT,int n,int &s1,int &s2)
{
	s1 = 0;
	s2 = 0;
	for (int i = 1; i <= n; i++)
	{
		if (HT[i].parent == 0)
		{
			if (HT[i].weight <= HT[s1].weight)
			{
				s2 = s1;
				s1 = i;
			}
			else
			{
				if (HT[i].weight <= HT[s2].weight)
				{
					s2 = i;
				}
			}
		}
	}
	return;
}
void Copy(char* c1, char* c2)
{
	if (*c2 != '/0')
	{
		*c1++ = *c2++;
	}
	*c1 = *c2;
	return;
}
//求出N个字符的哈夫曼编码HC
void HuffmanCoding(HuffmanTree &HT,HuffmanCode &HC,int *w,int n)
{
	if (n <= 1) return;
	//HT的长度是确定的 可以通过N的值来确定
	//有N个节点再来n-1个中间的节点
	HT = (HuffmanTree)malloc(sizeof(HTNode) * (2 * n - 1));
	//初始化
	for (int i = 1; i <= n; i++)
		HT[i] = { w[i-1],0,0,0 };
	for (int i = n+1; i <= 2 * n - 1; i++)
		HT[i] = { 0,0,0,0 };

	for (int i = n+1; i <= 2 * n - 1; i++)
	{
		int s1, s2;
		Select(HT, i - 1, s1, s2);
		HT[i] = { HT[s1].weight + HT[s2].weight,0,s1,s2 };
		HT[s1].parent = i;
		HT[s2].parent = i;
	}

	HC = (HuffmanCode)malloc(sizeof(char*) * (n + 1));
	//虽然俺不知道为什么要开n+1  
	//因为0号单元格没有被使用！！这样子的parent才可以置为0
	char* cd;
	cd = (char*)malloc(sizeof(char) * n);
	//对于n个字符所对应的哈夫曼树，每个编码的长度之多为N-1?
	cd[n - 1] = '/0';
	for (int i = 1; i <= n; i++)
	{
		int now;
		now = i;
		int start;
		start = n - 2;
		while (now != 0)
		{
			if (HT[HT[now].parent].lchild == now)
				cd[start--] = '1';
			else
				cd[start--] = '0';
		}
		Copy(HC[i], &cd[start]);//取地址
	}
	return;
}