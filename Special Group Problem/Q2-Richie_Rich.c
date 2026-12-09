#include <stdio.h>
int main() {
	 int T;
	 scanf("%d",&T);
	 for(int i=0;i<T;i++) {
	     int A,B,X;
	     scanf("%d %d %d",&A,&B,&X);
	     printf("%d\n",(B-A)/X);
	 }
	 return 0;
}