#include<stdio.h>
int main(){
int i,len=0,pos;
char st[100],a;
printf("enter the string:\n");
gets(st);

printf("enter the position:\n");
scanf("%d",&pos);

printf("enter the character:\n");
scanf(" %c",&a);// space before %c to clear newline

for(i=0;st[i]!='\0';i++){
    len++;
}

if(pos<0 || pos>len){
    printf("invalid position");
}

 else{
    for(i=len;i>=pos;i--){
        st[i]=st[i-1];
    }

    st[pos-1]=a;

 }

 printf("enter the new string:%s",st);

}

//note:space before %c to clear newline nahole input ney na
