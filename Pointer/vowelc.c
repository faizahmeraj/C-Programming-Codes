#include<stdio.h>
int main(){
char s[100],*p;
int vo=0,con=0;

printf("string:");
gets(s);

p=s;
while(*p!='\0'){

     if (*p == 'a'|| *p == 'e'|| *p == 'i'|| *p == 'o'|| *p == 'u' ||
            *p == 'A'|| *p == 'E'|| *p == 'I'|| *p == 'O'|| *p == 'U') {
            vo++;
        }
        else if ((*p >= 'a' && *p <= 'z') || (*p >= 'A' && *p <= 'Z')) {
            con++;
        }
       p++;
}
 printf("Vowels: %d\n", vo);
    printf("Consonants: %d\n", con);

}
