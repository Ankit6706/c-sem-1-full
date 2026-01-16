#include <stdio.h>
int main(){
int a[5];
int i;
printf("Enter 5 Numbers\n");
for(i=0;i<5;i=i+1){
    scanf("%d",&a[i]);
}
printf("Reverse numbers are\n");
for(i=4;i>=0;i=i-1){
    printf("%d\n",a[i]);
}


}
