#include<stdio.h>
void printarr(int *p){
for (int i=0;i<5;i++){

  printf("%d ",p[i]);
}

}
int main(){
int arr[5]={1,5,6,3,2};
printarr(arr);

}
