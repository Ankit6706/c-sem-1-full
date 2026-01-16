#include <stdio.h>
int main(){
float a  ;
float meter;
float feet;
float inches;
float centimeters;
printf("Enter the distance which you want to convert= ",a);
scanf("%f",&a);
printf("Your distance in metre is %f \n",meter=1000*a);
printf("Your distance in feet is %f \n",feet=3280.84*a);
printf("your distance in inches is %f \n",inches=39370.08*a);
printf("Your distance in centimeters is %f \n",centimeters=100000*a);
}
