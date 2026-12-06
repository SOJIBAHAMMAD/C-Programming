#include<stdio.h>
int main () {
    int N;
    scanf("%d",&N);
    int row=((N+1)/2)+5;
    int space=row-1;
    int star=1;
    for(int i=0;i<row;i++) {
        for(int j=0;j<space;j++) {
            printf(" ");
        }
        space--;
        for(int k=0;k<star;k++) {
            printf("*");
        }
        star+=2;
        printf("\n");
    }
    space=5;
    star-=12;
    for(int i=0;i<5;i++) {
        for(int j=0;j<space;j++) {
            printf(" ");
        }
        for(int k=0;k<star;k++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}