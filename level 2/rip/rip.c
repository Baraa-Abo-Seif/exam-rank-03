#include <stdio.h>
void count (char *s,int *open,int *close)
{
	int maftoh=0;
	int i=0;
	while(s[i])
	{
		if (s[i]=='(')
			maftoh++;
		else if(s[i]==')')
		{
			if(maftoh>0)
				maftoh--;
			else
				(*close)++;
		}
		i++;
	}
	*open = maftoh;

}

void bak(char *s,int open,int close,int len,int i,int maftoh)
{
	if(i==len)
	{
		if(maftoh == 0 && close == 0 && open == 0)
		{
			puts(s);//
		}
		//puts(s);
		return;
	}
	if(s[i]=='(')
	{
		if(open > 0)
		{
			s[i]=' ';
			bak(s,open - 1,close,len,i+1,maftoh);
			s[i]='(';
		}
		bak(s,open,close,len,i+1,maftoh+1);
	}
	if(s[i]==')')
        {
                if(close > 0)
                {
                        s[i]=' ';
                        bak(s,open,close-1,len,i+1,maftoh);
                        s[i]=')';
                }
		if(maftoh >0)
                bak(s,open,close,len,i+1,maftoh-1);
        }

}

int main (int argc,char **argv)
{
	if(argc != 2)
		return 1;
	int open=0;
	int close=0;
	int len=0;
	while(argv[1][len])
		len++;
	count(argv[1],&open,&close);
	bak(argv[1],open,close,len,0,0);
	return 0;
}
