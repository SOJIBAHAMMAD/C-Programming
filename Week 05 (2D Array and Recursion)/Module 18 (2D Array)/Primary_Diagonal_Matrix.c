#include<stdio.h>
#include<stdbool.h>
int main () {
    int r,c;
    scanf("%d %d",&r,&c);
    int arr[r][c];
    for(int i=0;i<r;i++) {
        for(int j=0;j<c;j++) {
            scanf("%d",&arr[i][j]);
        }
    }


    if(r!=c) {
        printf("This is not primary diagonal matrix");
        return 0;
    }

    bool flag=true;
    if(r==c) {
        for(int i=0;i<r;i++) {
            for(int j=0;j<c;j++) {
                if(i!=j) {      // This is for all the element without primary diagonal.
                    if(arr[i][j]!=0) {
                        flag=false;
                        break;
                    }
                }
            }
        }
    } 


    if(flag) {
        printf("This is primary diagonal matrix");
    } else {
        printf("This is not primary diagonal matrix");
    }
    return 0;
}
