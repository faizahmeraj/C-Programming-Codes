#include<stdio.h>
#include<string.h>
int main(){
char str[20],str1[20];
printf("1st string:");
gets(str);
printf("2nd string:");

gets(str1);


int i,len,len1;
char temp;
len=strlen(str);
len1=strlen(str1);

printf("reverse is 1:");
for(i=0;i<len/2;i++){
    temp=str[i];
    str[i]=str[len-i-1];
    str[len-i-1]=temp;
}
puts(str);


printf("reverse is 2:");

for(i=0;i<len1/2;i++){
    temp=str1[i];
    str1[i]=str1[len1-i-1];
    str1[len1-i-1]=temp;
}

puts(str1);

}
