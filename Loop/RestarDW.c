#include<stdio.h>
int main(){
int n,i=1,j;
scanf("%d",&n);
do{
    j=n;
    do{
        printf("*");
        j--;

    }while(j>=i);
    printf("\n");
    i++;
}while(i<=n);


}

