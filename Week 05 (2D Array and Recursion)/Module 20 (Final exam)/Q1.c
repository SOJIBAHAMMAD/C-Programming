#include<stdio.h>
int main () {
    int T;
    scanf("%d",&T);
    for(int i=0;i<T;i++) {
        long long int M;
        int A,B,C;
        scanf("%lld %d %d %d",&M,&A,&B,&C);
        long long int multiplication=A*B*C;
        if(A==0 || B==0 || C==0) {
            printf("0\n");
        } else if(M % multiplication ==0) {
            long long int miss_ele=M/multiplication;
            printf("%lld\n",miss_ele);
        } else {
            printf("-1\n");
        }
    }
    return 0;
}
