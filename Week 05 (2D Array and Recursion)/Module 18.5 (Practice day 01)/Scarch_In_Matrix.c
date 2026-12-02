// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/S

#include<stdio.h>
#include<stdbool.h>
int main () {
    int N,M;
    scanf("%d %d",&N,&M);
    int A[N][M];
    for(int i=0;i<N;i++) {
        for(int j=0;j<M;j++) {
            scanf("%d",&A[i][j]);
        }
    }
    int X;
    scanf("%d",&X);
    bool flag=false;
    for(int i=0;i<N;i++) {
        for(int j=0;j<M;j++) {
            if(A[i][j]==X) {
                flag=true;
                break;
            }
        }
    }
    if(flag==true) {
        printf("will not take number");
    } else {
        printf("will take number");
    }
    return 0;
}