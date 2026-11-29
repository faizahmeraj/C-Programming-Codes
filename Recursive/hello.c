#include<stdio.h>
void phello(int a){
if(a==0)
    return;
phello(a-1);

printf("%d hlw world\n",a);
return;

}
int main(){
    int a;
    scanf("%d",&a);
phello(a);


}
