#include <stdio.h>
int main(){
float side1;
float side2;
float side3;
printf("Enter the length of all the sides of an triangle\n");
printf("a= ");
scanf("%f",&side1);
printf("b= ");
scanf("%f",&side2);
printf("c= ",&side3);
scanf("%f",&side3);
if (side1==side2 && side2==side3){
    printf("The triangle is Equilateral");
}
else if (side1==side2 || side2==side3 || side1==side3){
    printf("The triangle is Isosceles");
}
else {
    printf("The triangle is Scalene");
}
}
