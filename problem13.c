//get a four/three digit no. and check if the tens digit and ones digit are same if yes print 1 otherwise 0//
#include <stdio.h>
int main(){
int x,y,z,a;
scanf("%d",&x);
y=x%100;
z=y/10;
a=y%10;
z==a&&printf("%d",1)||z!=a&&printf("%d",0);
return 0;    
}