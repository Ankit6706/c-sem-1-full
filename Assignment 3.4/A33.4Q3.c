#include <stdio.h>
int main(){
int num;
printf("Enter a month number between 1 and 12\nNumber= ");
scanf("%d",&num);
if(num==1){
    printf("January has 31 days.");
}
else if(num==2){
    printf("February has 28 or 29 days.");
}
else if(num==3){
    printf("March has 31 days.");
}
else if(num==4){
    printf("April has 30 days.");
}
else if(num==5){
    printf("May has 31 days.");
}
else if(num==6){
    printf("June has 30 days.");
}
else if(num==7){
    printf("July has 31 days.");
}
else if(num==8){
    printf("August has 31 days.");
}
else if(num==9){
    printf("September has 30 days.");
}
else if(num==10){
    printf("October has 31 days.");
}
else if(num==11){
    printf("November has 30 days.");
}
else if(num==12){
    printf("December has 31 days.");
}
else {
    printf("Invalid month number");
}

}
