#include "KMP.h"
int Index_KMP(string S, string T)
{
	int* next;
	next = new int[(T.length() + 1)];
	getnext(T, next);
	int i = 0, j = 0;
	while (i < S.length())
	{
		if (j == -1 || S[i] == T[j])
		{
			i++; j++;
		}
		else
		{
			j = next[j];
		}
		if (j == T.length()) return i - j;
	}
	return 0;
}
void getnext(string T, int next[])
{
	next[0] = -1;
	int i = 0, j = -1;
	while (i < T.length())
	{
		//cout << i<<"  "<<j << endl;
		if (j == -1 || T[i] == T[j])
		{
			i++; j++;
			if (T[i] == T[j])
				next[i] = next[j];
			else
				next[i] = j;
		}
		else
			j = next[j];
	}
	return;
}