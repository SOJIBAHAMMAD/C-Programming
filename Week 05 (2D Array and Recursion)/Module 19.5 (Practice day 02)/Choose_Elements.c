// https://codeforces.com/group/MWSDmqGsZm/contest/329103/problem/C

#include<stdio.h>
void selection_sort(int a[],int n,int k) {
    for(int i=0;i<n-1;i++) {
        for(int j=i+1;j<n;j++) {
            if(a[i]<a[j]) {
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    long long int sum=0;
    int count=0;
    for(int i=0;i<n && count!=k;i++) {
        if(a[i]>0) {
            sum+=a[i];
            count++;
        }
    }
    printf("%lld",sum);
}
int main () {
    int n,k;
    scanf("%d %d",&n,&k);
    int a[n];
    for(int i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }
    selection_sort(a,n,k);
    return 0;
}
