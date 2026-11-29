#include<stdio.h>
int main(){
char st[100],st1[100];
int i;
printf("enter the string:");
gets(st);

for(i=0;st[i]!='\0';i++){
    st1[i]=st[i];

}
st1[i]='\0';

printf("enter the original string:%s\n",st);
printf("enter the final string:%s",st1);


}
