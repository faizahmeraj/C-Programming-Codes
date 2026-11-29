#include<stdio.h>
int main(){
char a,s[100];
int vcount=0,ccount=0;
printf("enter a string:");
gets(s);

for(int i=0;s[i]!=0;i++){
   a=s[i];


if((a>='a' && a<='z') || (a>='A' && a<='Z')){

if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u' || a=='A' || a=='E' || a=='I' ||
   a=='O' || a=='U')
       vcount++;

else
    ccount++;
}
}
    printf("the number of vowel is:%d\n",vcount);
        printf("the number of consonant is:%d",ccount);

}
//note:if((a>='a' && a<='z') hobe ami if((a<='a' && a>'z') disi for(int i=0;s[i]!=0;i++) loop ar vitore hobe vcount,ccount
