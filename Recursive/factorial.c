#include<stdio.h>
int fact(int a){
if(a==1)  return 1;
return(fact(a-1)*a);

}
int main(){
int a;
scanf("%d",&a);
printf("the factorial is :%d",fact(a));
}
//note:if(a==1)  return 1; dite hobe if(a==0)  return 0; dile ans 0 ase


