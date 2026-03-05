//get a two digit no.and check if the ones digit is greater than tens digit if yes print 1 otherwise 0//
#include <stdio.h>
int main(){
int x,y,z;
scanf("%d",&x);
y=x/10;
z=x%10;
z>y&&printf("%d",1)||((z<y)||(z==y))&&printf("%d",0);
return 0;    
}