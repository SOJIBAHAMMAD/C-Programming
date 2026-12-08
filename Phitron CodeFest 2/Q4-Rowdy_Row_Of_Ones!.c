#include<stdio.h>
int main () {
    int N,M;
    scanf("%d %d",&N,&M);
    int A[N][M];
    for(int i=0;i<N;i++) {
        for(int j=0;j<M;j++) {
            scanf("%d",&A[i][j]);
        }
    }
    int max_row_num=0;
    int j=M-1; 
    for(int i=0;i<N;i++) {
        while(j>=0 && A[i][j]==1) {
            j--;
            max_row_num=i;
        }
    }
    printf("%d",max_row_num);
    return 0;
}