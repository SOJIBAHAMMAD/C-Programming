#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main () {
    char S[102];
    scanf("%s",S);
    int len=strlen(S);
    int sumOfOdd=0;
    int sumOfEven=0;
    for(int i=len-1;i>=0;i--) {
        if(i%2!=0) {
            sumOfOdd+=S[i]-48;
        } else {
            sumOfEven+=S[i]-48;
        }
    }
    int diff=abs(sumOfEven-sumOfOdd);
    if(diff%11==0) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}
