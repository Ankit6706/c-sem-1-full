#include<stdio.h>
int main(){
float angle1;
float angle2;
float angle3;
printf("Enter the three angles of triangle\n");
printf("a= ");
scanf("%f",&angle1);
printf("b= ");
scanf("%f",&angle2);
printf("c= ");
scanf("%f",&angle3);
float sum=angle1+angle2+angle3;
if(sum==180){
    printf("The triangle is valid.");
}
else{
    printf("The triangle is not valid.");
}
}
