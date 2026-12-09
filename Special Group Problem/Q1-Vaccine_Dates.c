#include<stdio.h>
int main () {
    int T;
    scanf("%d",&T);
    for(int i=0;i<T;i++) {
        int D,L,R;
        scanf("%d %d %d",&D,&L,&R);
        if(D>=L && D<=R) {
            printf("Take second dose now\n");
        } else if(D>L && D>R) {
            printf("Too Late\n");
        } else {
            printf("Too Early\n");
        }
    }
    return 0;
}
