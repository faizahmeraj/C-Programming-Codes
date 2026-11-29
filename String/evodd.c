#include<stdio.h>
#include<string.h>
int main(){
int i;
char st[100];
printf("enter the string:");
scanf("%s",st);

for(i=0;st[i]!='\0';i++){
    if(st[i]>='0' && st[i]<='9'){
        int num=st[i]-'0';
        if(num%2==0)
            printf("%c is even\n",st[i]);

            else
                    printf("%c is odd\n",st[i]);

    }
}


}

//note:"%c is odd\n",st[i] %c dibo ami %s disi
