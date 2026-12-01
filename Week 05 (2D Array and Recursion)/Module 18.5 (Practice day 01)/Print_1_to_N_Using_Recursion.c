// https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/B

#include<stdio.h>
void print(int N,int a) {
    if(a==N+1) {
        return;
    }
    printf("%d\n",a);
    print(N,a+1);
}
int main () {
    int N;
    scanf("%d",&N);
    int a=1;
    print(N,a);
    return 0;
}