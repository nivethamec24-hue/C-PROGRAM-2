//get a two digit no. and check tens digit and ones digit is identical. if yes print 1 otherwise 0//
#include <stdio.h>
int main(){
int x,y;
scanf("%d",&x);
y=x%10;
y*11==x&&printf("%d",1)||printf("%d",0);
return 0;    
}
                                                                              