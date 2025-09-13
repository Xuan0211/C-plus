#include "BF.h"
int BF(string S, string T)
{
	for (int k = 0; k < S.length(); k++)
	{
		int i, j;
		i = k;
		j = 0;
		while (S[k] == T[j])
		{
			k++;
			j++;
		}
		if (j == T.length()) return i;
	}
	return 0;
}