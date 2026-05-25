#include <stdlib.h>
#include <stdio.h>

void prints(int *set,int set_size)
{
	int i=0;
	while (i<set_size)
	{
		printf("%d",set[i]);
		if(i+1<set_size)
			printf(" ");
		i++;
	}
	printf("\n");
}

void bak(int target,int len,int *arr,int *set, int sum,int index,int set_size)
{
	if(sum==target)
	{
		prints(set,set_size);
		return ;
	}
	if(len == index)
		return;

	bak(target,len,arr,set,sum,index+1,set_size);
	set[set_size]=arr[index];
	bak(target,len,arr,set,sum+arr[index],index+1,set_size+1);
}

int main (int argc ,char **argv)
{
	if(argc < 3)
		return 1;
	int target;
	int len;
	int *set;
	int *arr;
	int i = 0;
	len = argc -2;
	target = atoi(argv[1]);
	set = malloc (sizeof(int) * len);
	arr = malloc (sizeof(int) * len);
	if(!arr || !set)
		return 1;
	while (i < len)
	{
		arr[i]=atoi(argv[i+2]);
		i++;
	}
	bak(target,len,arr,set,0,0,0);
	free (set);
	free (arr);
	return 0;
}
