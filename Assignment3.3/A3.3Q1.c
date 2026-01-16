#include <stdio.h>
int main(){
char x;
printf("Enter a single character= ");
scanf("%c",&x);
if((x>='a' && x<='z') || (x>='A' && x<='Z')){
    printf("The character is an alphabet");
}
else if(x >= '0' || x <= '9'){
    printf("The character is an digit");
}
else{
    printf("The character is a special character");
}
}
