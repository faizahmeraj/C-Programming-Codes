#include<stdio.h>
int main()
{
    int i,j,n;
    scanf("%d",&n);
    char ch='A';
    char ch2='a';
    for(i=1; i<=n; i++)
    {
        for(j=1; j<=6; j++)
        {
            if(i%2!=0)
            {
                if(j>3)
                {
                    printf("%c",ch2);
                    ch2=ch2+1;

                }
                else
                {
                    printf("%c",ch);
                    ch=ch+1;
                }
            }
            else
            {
                if(j<4)
                {
                    printf("%c",ch2);
                    ch2=ch2+1;

                }
                else
                {
                    printf("%c",ch);
                    ch=ch+1;
                }
            }
        }
        printf("\n");
    }
}





