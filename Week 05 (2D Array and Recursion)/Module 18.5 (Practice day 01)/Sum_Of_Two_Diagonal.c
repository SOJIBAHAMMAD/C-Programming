// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/T

#include<stdio.h>
#include<stdlib.h>
int main () {
    int N;
    scanf("%d",&N);
    int arr[N][N];
    for(int i=0;i<N;i++) {
        for(int j=0;j<N;j++) {
            scanf("%d",&arr[i][j]);
        }
    }
    int primary_diagonal_sum=0,secondary_diagonal_sum=0,difference=0;

    for(int i=0;i<N;i++) {
        for(int j=0;j<N;j++) {
            if(i==j) {
                primary_diagonal_sum+=arr[i][j];
            }
            if((i+j)==N-1) {
                secondary_diagonal_sum+=arr[i][j];
            }
        }
    }
    difference=abs(primary_diagonal_sum-secondary_diagonal_sum);
    printf("%d",difference);
    return 0;
}