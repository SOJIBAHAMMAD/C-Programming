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
        printf("This is not scalar matrix");
        return 0;
    }

    bool is_scalar=true;
    if(r==c) {
        for(int i=0;i<r;i++) {
            for(int j=0;j<c;j++) {
                if(i==j) {      // This is for all primary diagonal element.
                    if(arr[i][j]!=arr[0][0]) {
                        is_scalar=false;
                        break;
                    }
                } else {
                    if(arr[i][j]!=0) {
                        is_scalar=false;
                        break;
                    }
                }
            }
        }
    } 


    if(is_scalar==true) {
        printf("This is scalar matrix");
    } else {
        printf("This is not scalar matrix");
    }
    return 0;
}