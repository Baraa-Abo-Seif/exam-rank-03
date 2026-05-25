#include <stdlib.h>
#include <stdio.h>
int save(int col,int row ,int bord[])
{
	int i = 0;
	while (i<col)
	{
		if(bord[i]==row || bord[i]-i == row -col || bord[i]+i == row +col)
			return 0;
		i++;
	}
	return 1;
}
void prints(int n ,int bord[])
{
	int i = 0;
	while(i<n)
	{
		fprintf(stdout,"%d",bord[i]);
		if(i+1<n)
			fprintf(stdout," ");
		i++;
	}
	fprintf(stdout,"\n");
}

void solve (int col,int n ,int bord[])
{
	int row;
	if(n == col)
	{
		prints(n,bord);
		return;
	}
	row = 0;
	while (row < n)
	{
		if(save(col,row ,bord))
		{
			bord[col] = row;
			solve (col+1,n,bord);
		}

		row++;
	}
}

int main (int argc,char **argv)
{
	if (argc != 2)
		return 1;
	int *bord;
	int n;
	n = atoi(argv[1]);
	if (n==0)
		return 0;
	bord = malloc(sizeof(int) * n);
	if(!bord)
		return 1;
	solve(0,n,bord);
	free (bord);
	return 0;
}
