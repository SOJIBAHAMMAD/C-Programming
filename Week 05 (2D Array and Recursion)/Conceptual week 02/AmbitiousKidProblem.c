#include<stdio.h>
#include<limits.h>
#include<stdlib.h>
int main () {
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
    int min=INT_MAX;
    for(int i=0;i<n;i++) {
        arr[i]=abs(arr[i]);
        if(arr[i]<min) {
            min=arr[i];
        }
    }
    int count=0;
    while(min!=0) {
        count++;
        min--;;
    }
    printf("%d",count);
    return 0;
}
