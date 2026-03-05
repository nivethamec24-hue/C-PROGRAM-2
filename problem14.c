//get a four digit no. and check if the first 2digits and last 2digits are same if yes print 1;otherwise 0//
#include <stdio.h>
int main(){
int x,y,z;
scanf("%d",&x);
y=x/100;
z=x%100;
y==z&&printf("%d",1)||y!=z&&printf("%d",0);
return 0;
}