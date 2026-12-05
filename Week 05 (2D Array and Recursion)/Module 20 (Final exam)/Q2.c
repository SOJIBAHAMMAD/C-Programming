#include<stdio.h>
#include<stdbool.h>
int main () {
    int N,M;
    scanf("%d %d",&N,&M);
    int arr[N][M];
    for(int i=0;i<N;i++) {
        for(int j=0;j<M;j++) {
            scanf("%d",&arr[i][j]);
        }
    }
    if(N!=M) {
        printf("NO\n");
        return 0;
    }
    bool flag=true;
    for(int i=0;i<N;i++) {
        for(int j=0;j<M;j++) {
            if((i==j) || (i+j==N-1)) {
                if(arr[i][j]!=1) {
                    flag=false;
                }
            } else {
                if(arr[i][j]!=0) {
                    flag=false;
                }
            }
        }
    }
    if(flag==true) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    
    return 0;
}