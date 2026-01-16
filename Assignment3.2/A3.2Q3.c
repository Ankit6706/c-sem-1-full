#include <stdio.h>
int main(){
float centigrade;
printf("Enter the temp in centigrade\n");
printf("Temperature: ");
scanf("%f",&centigrade);
if (centigrade<0){
    printf("Freezing Weather");
}
else if (centigrade>=0 && centigrade<=10){
    printf("Very Cold Weather");
}
else if (centigrade>=10 && centigrade<=20){
    printf("Cold Weather");
}
else if (centigrade>=20 && centigrade<=30){
    printf("Normal in Temp");
}
else if (centigrade>=30 && centigrade<=40){
    printf("It's Hot");
}
else{
    printf("It's Very Hot");
}


}
