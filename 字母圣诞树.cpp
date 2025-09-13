#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>

int main()
{
	int T;
	scanf("%d", &T);
	//cin >> T;
	char p[200];
	for (int i = 0; i < T; i++)
	{
		scanf("\n%c", &p[i]);
		//cin >> p[i];
	}
	for (int i = 1; i <= T; i++)
	{
		for (int j = 0; j < i; j++)
		{
			for (int k = 0; k < i; k++)
			{
				printf(" ");
			//	cout << " ";
			}
			printf("%c", p[j]);
			//cout << p[j];
			printf("\n");
			//cout << endl;
			for (int k = 0; k < i - j - 1; k++)
			{
				printf(" ");
				//cout << " ";
			}
			for (int k = 0; k < 2 * (j + 2) - 1; k++)
			{
				printf("%c", p[j]);
			//	cout << p[j];
			}
			printf("\n");
			//cout << endl;
		}
	}
	return 0;
}