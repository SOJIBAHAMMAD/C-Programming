#include<stdio.h>
#include<string.h>
int main () {
    char S[101];
    scanf("%s",S);
    int len=strlen(S);
    char firstLetter=S[0];
    char lastLetter=S[len-1];
    if(firstLetter==lastLetter) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }
    return 0;
}