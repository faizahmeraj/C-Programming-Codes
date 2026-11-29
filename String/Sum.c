#include<stdio.h>
int main(){
int i,sum=0;
char st[100];
printf("enter the string:");
gets(st);

for(i=0;st[i]!=0;i++){
    if(st[i]>='0' && st[i]<='9'){
        sum+=st[i]-'0';
    }


}
printf("the final string is:%d",sum);

}


//note:sum+=st[i]-'0'; dibo '\0' na