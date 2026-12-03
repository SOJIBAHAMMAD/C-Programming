#include<stdio.h>
int summation(int A[],int N,int i) {
    if(i==N) {
        return 0;
    }
    return A[i]+ summation(A,N,i+1);
}
int main () {
    int N;
    scanf("%d",&N);
    int A[N];
    for(int i=0;i<N;i++) {
        scanf("%d",&A[i]);
    }
    printf("%d\n",summation(A,N,0));
    return 0;
}