#include<stdio.h>
void printarr(int *p){
int sum=0;
for(int i=0;i<5;i++){
    sum+=p[i];
    printf("%d ",p[i]);
}
    printf("\nsum is:%d",sum);

}


int main(){
int arr[]={1,4,6,7,8};
printarr(arr);


}
