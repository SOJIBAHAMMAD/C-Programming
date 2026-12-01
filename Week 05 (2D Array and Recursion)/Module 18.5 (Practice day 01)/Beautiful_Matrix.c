// https://codeforces.com/problemset/problem/263/A

#include<stdio.h>
#include<stdlib.h>
int main () {
    int arr[5][5];
    for(int i=0;i<5;i++) {
        for(int j=0;j<5;j++) {
            scanf("%d",&arr[i][j]);
        }
    }

    int min_move=0;
    int row;
    int column;
    for(int i=0;i<5;i++) {
        for(int j=0;j<5;j++) {
            if(arr[i][j]==1) {
                row=i;
                column=j;
            }
        }
    }
    min_move=abs(row-2)+abs(column-2);
    printf("%d",min_move);
    return 0;
}
