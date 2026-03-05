//get two digit no.and check the ones and tens digit if both are identical print 0;otherwise 1//
#include <stdio.h>
int main(){
int x,y;
scanf("%d",&x);
y=x%10;
y*11==x&&printf("%d",0)||printf("%d",1);
return 0;
}