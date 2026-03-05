//get a no. and check if the no. is less than or equal to 50. if yes then print 1 otherwise print 0//
#include <stdio.h>
int main(){
int x;
scanf("%d",&x);
x<=50&&printf("%d",1)||x>50&&printf("%d",0);
return 0;    
}