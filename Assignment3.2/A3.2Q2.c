#include <stdio.h>
int main(){
int Roll_Number;
char Name;
int Mmarks;//marks scored in mathematics//
int Cmarks;//Marks scored in Chemistry
int Pmarks;//Marks scored in Physics//
printf("Enter the roll no., Name and the marks of all three subjects\n");
printf("Roll No.: ");
scanf("%d",&Roll_Number);
printf("Name: ");
scanf(" %s",&Name);
printf("Mathematics:");
scanf("%d",&Mmarks);
printf("Chemistry:");
scanf("%d",&Cmarks);
printf("Physics:");
scanf("%d",&Pmarks);
int Tmarks=Mmarks+Cmarks+Pmarks;//Total marks obtained//
float Percentage=(Tmarks*100)/300;
printf("Total Marks: %d\n",Tmarks);
printf("Percentage: %.2f%%\n",Percentage);
if (Percentage>=60){
    printf("Division: First");
}
else if(Percentage>=50&&Percentage<60){
    printf("Division: Second");
}
else if(Percentage>=40&&Percentage<50){
    printf("Division: Third");
}
else if(Percentage<40){
    printf("Fail");
}


}
