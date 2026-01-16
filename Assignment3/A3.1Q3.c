#include <stdio.h>
int main(){
int x;
int y;
printf("X=");
scanf("%d",&x);
printf("Y=");
scanf("%d",&y);
if(x>0 && y>0){
    printf("The point (%d, %d) lies in Quadrant I.",x,y);
}
if(x<0 && y>0){
    printf("The point (%d, %d) lies in Quadrant II.",x,y);
}
if(x<0 && y<0){
    printf("The point (%d, %d) lies in Quadrant III.",x,y);
}
if(x>0 && y<0){
    printf("The point (%d, %d) lies in Quadrant IV.",x,y);
}
if(x==0 && y==0){
    printf("The point (%d, %d) lies at Origin.",x,y);
}

}
