// https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/J

#include<stdio.h>
#include<limits.h>
int main () {
    int N;
    scanf("%d",&N);
    int A[N];
    for(int i=0;i<N;i++) {
        scanf("%d",&A[i]);
    }
    int max=INT_MIN;
    for(int i=0;i<N;i++) {
        if(A[i]>max) {
            max=A[i];
        }
    }

    int freq[max+1];
    for(int i=0;i<=max;i++) {
        freq[i]=0;
    }
    for(int i=0;i<N;i++) {
        int val=A[i];
        freq[val]++;
    }
    int min=INT_MAX;
    for(int i=0;i<=max;i++) {
        if(freq[i]!=0) {
            if(i<min) {
                min=i;
                if(freq[min]%2!=0) {
                    printf("Lucky");
                } else {
                    printf("Unlucky");
                }
            }
        }
    }
    return 0;
}