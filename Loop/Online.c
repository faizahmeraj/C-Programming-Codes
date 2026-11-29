#include<stdio.h>
int main(){
int i,j,n,k,l;
scanf("%d",&n);
for(i=1;i<=n;i++){
    for(k=1;k<=n-i;k++)
        printf(" ");
        for(j=n;j>=n-i+1;j--)

    printf("%d",j);


    printf("\n");
}

}
