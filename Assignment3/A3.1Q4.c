#include <stdio.h>
int main(){
    int a;
    int b;
    int c;
    printf("Enter three numbers\n");
    printf("a = ");
    scanf("%d",&a);
    printf("b = ");
    scanf("%d",&b);
    printf("c = ");
    scanf("%d",&c);
    if (a>b&&a>c){
        printf("The largest number is %d",a);
    }if (a<b&&b>c){
        printf("The largest number is %d",b);
    }if (a<c&&b<c){
        printf("The largest number is %d",c);
    }
    if(a==b&&b==c) {printf("All numbers are equal");
     }



}
