#include<stdio.h>
int main () {
    int N,K;
    scanf("%d %d",&N,&K);
    int A[N];
    for(int i=0;i<N;i++) {
        scanf("%d",&A[i]);
    }
    for(int i=0;i<N;i++) {
        for(int j=i+1;j<N;j++) {
            if(A[i]>A[j]) {
                int temp=A[i];
                A[i]=A[j];
                A[j]=temp;
            }
        }
    }
    int min_shot=0;
    int i=0;
    int j=N-1;
    while(i<j) {
        if(A[i]+A[j]<=K) {
            min_shot++;
            i++;
            j--;
        } else {
            j--;
        }
    }
    printf("%d\n",min_shot);
    return 0;
}