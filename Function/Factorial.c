#include<stdio.h>
int fact(int x){
int temp=1;
while(x){
    temp*=x;
    x--;

}
return temp;
}

int main(){
int n;
scanf("%d",&n);
printf("factorial is=%d",fact(n));


}
