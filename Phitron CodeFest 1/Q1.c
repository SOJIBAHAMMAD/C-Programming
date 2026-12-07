#include<stdio.h>
int main () {
    int initial,given,bought;
    scanf("%d %d %d",&initial,&given,&bought);
    int final=initial-given+bought;
    printf("%d",final);
    return 0;
}
