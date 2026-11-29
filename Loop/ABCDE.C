#include<stdio.h>
int main(){
int i,n,j;
char c='A';
scanf("%d",&n);
for(i=1;i<=n;i++){

    for(j=1;j<=n;j++)
    {
    printf("%c",c);
                c=c+1;

    }

    printf("\n");
        c='A';

}
}

