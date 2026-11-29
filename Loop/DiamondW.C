#include<stdio.h>
int main(){
int i=1,j,k,n;
scanf("%d",&n);
while(i<=n){
    k=1;
    while(k<=n-i){
        printf(" ");
        k++;
    }
    j=1;
     while(j<=2*i-1){
        printf("*");
        j++;
    }
    printf("\n");
    i++;

}
i=n-1;
while(i>=1){
    k=1;
    while(k<=n-i){
        printf(" ");
        k++;
    }
    j=1;
     while(j<=2*i-1){
        printf("*");
        j++;
    }
    printf("\n");
    i--;
}

}

