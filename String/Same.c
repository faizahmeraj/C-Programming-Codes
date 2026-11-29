#include<stdio.h>
int main(){

char str[20],str1[20];
printf("enter the 1st string:");
gets(str);
puts(str);

printf("enter the 2nd string:");
gets(str1);
puts(str1);

int i,len=0,len1=0,flag=0;
for(i=0;str[i]!='\0';i++){
    len++;
}
printf("the 1st length :%d\n",len);

for(i=0;str1[i]!='\0';i++){
    len1++;
}
printf("the 2nd length :%d\n",len1);

if(len!=len1)
    printf("not same");
else
{
    for(i=0;str[i]!='\0';i++){
        if(str[i]!=str1[i]){
            flag=1;
            break;
        }

    }

if(flag==0)
    printf("same");
    else
    printf("not same");


}





}
