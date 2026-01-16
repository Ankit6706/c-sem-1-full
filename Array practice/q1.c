#include <stdio.h>
int main(){
int a[5];
int b[5];
int c[5];
int x;
printf("Enter 5 numbers in a\n");
for(x=0;x<5;x=x+1){
    scanf("%d",&a[x]);
}
printf("Enter 5 numbers in b\n");
for(x=0;x<5;x=x+1){
    scanf("%d",&b[x]);
}
for(x=0;x<5;x=x+1){
    c[x]=a[x]+b[x];
}
for(x=0;x<5;x=x+1){
    printf("the sum is %d\n",c[x]);
}

}
