#include <stdio.h>
int main(){
int a;
printf("Input a year = ");
scanf("%d",&a);
if((a%4==0 && a%100!=0)|| a%400==0){
    printf("Yes %d is a leap year",a);
}else {
printf("%d is not a leap year",a);
}


}
