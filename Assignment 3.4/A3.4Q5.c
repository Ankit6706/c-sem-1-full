#include <stdio.h>
int main(){
int a;
int num1;
int num2;
printf("Select an option from the menu.\n");
printf("Addition= 1\n");
printf("Substraction= 2\n");
printf("Multiplication= 3\n");
printf("Division= 4\n");
printf("Select option and write= ");
scanf("%d",&a);
printf("Enter two numbers.\n");
printf("First Number");
scanf("%d",&num1);
printf("Second Number");
scanf("%d",&num2);

if(a==1){
    printf("%d",num1+num2);
}
else if(a==2){
    printf("%d",num1-num2);
}
else if(a==3){
    printf("%d",num1*num2);
}
else if(a==4){
    printf("%d",num1/num2);
}


}
