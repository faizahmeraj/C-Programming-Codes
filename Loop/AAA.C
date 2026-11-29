#include<stdio.h>
int main(){
int n,i,j;
char c;
scanf("%d",&n);
for(i=1;i<=n;i++){
    c='A'+(i-1);
    for(j=1;j<=i;j++)
        printf("%c",c);
        printf("\n");
}
for(i=n-1;i>=1;i--){
    c='A'+(i-1);
    for(j=1;j<=i;j++)
        printf("%c",c);
        printf("\n");

}
}


