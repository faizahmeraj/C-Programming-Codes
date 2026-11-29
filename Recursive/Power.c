#include<stdio.h>
int pow(int a,int b){
if(b==0) return 1;
else if (b==1)
    return a;
else
    return a*pow(a,b-1);
}
int main(){
int a,b;
scanf("%d %d",&a,&b);
printf("power is :%d",pow(a,b));

}
