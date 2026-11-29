#include<stdio.h>
int main(){
int n,i=1,j;
scanf("%d",&n);
while(i<=n){
    j=n;
    while(j>=i){
        printf("*");
        j--;

    }
    printf("\n");
    i++;
}


}
