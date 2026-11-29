#include<stdio.h>
int main(){
char s[100],s1[100];
printf("enter 1s:");
gets(s);

printf("enter 2s:");
gets(s1);

int i,j,len=0,len1=0,flag=0;
for(i=0;s[i]!='\0';i++){
    len++;
}

for(i=0;s1[i]!='\0';i++){
    len1++;
}

for(i=0;i<=len-len1;i++){
    for(j=0;j<len1;j++){
        if(s[i+j]!=s1[j])
        break;
    }
    if(j==len1){
        flag=1;
        break;
    }


}

  if (flag==1)
        printf("%s is sub of %s",s1,s);
  else
            printf("%s is not sub of %s",s1,s);

}
