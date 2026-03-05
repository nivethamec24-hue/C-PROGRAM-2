//get a two digit no.from the user and check if the tens digit is greater than or equal to ones digit.if yes print 1;otherwise 0//
#include <stdio.h>
int main(){
int x,y,z;
scanf("%d",&x);
y=x/10;
z=x%10;
((y>z)||(y==z))&&printf("%d",1)||printf("%d",0);
return 0;    
} 