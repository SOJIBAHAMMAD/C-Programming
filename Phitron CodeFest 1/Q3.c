#include<stdio.h>
#include<string.h>
int main () {
    int N;
    scanf("%d",&N);
    char num[N+1];
    scanf("%s",num);
    int len=strlen(num);
    int sum=0;
    for(int i=0;i<len;i++) {
        sum+=num[i]-48;
    }
    if(sum%3==0) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}