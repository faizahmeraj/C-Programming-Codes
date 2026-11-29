#include<stdio.h>
int main(){
int n,i=1,j,k;
scanf("%d",&n);
do{
    k=1;
    do{
        printf(" ");
        k++;
    }while(k<=n-i+1);
    j=1;
    do{
        printf("*");
        j++;
    }while(j<=2*i-1);
    printf("\n");
    i++;

    }while(i<=n);
    i=n-1;
  do{
    k=1;
    do{
        printf(" ");
        k++;
    }while(k<=n-i+1);
    j=1;
    do{
        printf("*");
        j++;
    }while(j<=2*i-1);
    printf("\n");
    i--;

    }while(i>=1);


}

