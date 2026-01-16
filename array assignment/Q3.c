#include <stdio.h>
int main(){
int a[5];
int b[5];
int i;
printf("Enter 5 Numbers\n");
for(i=0;i<5;i=i+1){
    scanf("%d",&a[i]);
}
for(i=0;i<5;i=i+1){
    b[i]=a[i];
}
for(i=0;i<5;i=i+1){
    printf("%d",b[i]);

}

}
