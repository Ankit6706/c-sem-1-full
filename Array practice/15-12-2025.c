#include <stdio.h>
int main(){
int a[3];
int *p;
int i;
p=a;
printf("Enter 3 Numbers\n");
for(i=0;i<3;i=i+1){
    scanf("%d",&a[i]);
}
printf("%p\n",p);
p=p+1;
printf("%p\n",p);
p=p+1;
printf("%p\n",p);
printf("Entered Numbers are:-\n");
for(i=0;i<3;i=i+1){
printf("%d\n",a[i]);
}


}
