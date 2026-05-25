#include <stdio.h>

void swap (char *a,char *b)
{
	char swap = *a;
	*a = *b;
	*b = swap;
}

void sort(char *s)
{
	int i=0;
	int j;
	while(s[i])
	{
		j=i+1;
		while(s[j])
		{
			if(s[i]>s[j])
				swap(&s[i],&s[j]);
			j++;
		}
		i++;
	}
}

int next (char *s)
{
	int i;
	int j;
	int len=0;
	while (s[len])
		len++;
	i=len -2;
	while (i >=0 && s[i]>=s[i+1])
		i--;
	if(i<0)
		return 1;
	j=len-1;
	while(s[i]>=s[j])
		j--;
	swap(&s[i],&s[j]);
	i++;
	j=len -1;
	while(i<j)
		swap(&s[i++],&s[j--]);
	return 0;

}

int main (int argc,char **argv)
{
	if(argc != 2)
		return 1;
	sort(argv[1]);
	while(1)
	{
		puts(argv[1]);
		if(next(argv[1]))
			break;
	}
	return 0;
}
