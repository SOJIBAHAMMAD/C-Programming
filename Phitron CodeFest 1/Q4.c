#include<stdio.h>
#include<string.h>
int main () {
    char S[78];
    scanf("%s",S);
    int freq[26]={0};
    for(int i=0;S[i]!='\0';i++) {
        int val=S[i]-97;
        freq[val]++;
    }
    for(int i=0;i<26;i++) {
        if(freq[i]==2) {
            printf("%c",i+97);
        }
    }
    return 0;
}