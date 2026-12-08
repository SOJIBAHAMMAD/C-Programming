#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main () {
    char word1[101],word2[101];
    scanf("%s %s",word1,word2);
    int len1=strlen(word1);
    int len2=strlen(word2);
    bool flag=true;
    for(int i=0;i<len1;i++) {
        for(int j=0;j<len2;j++) {
            if(word1[i]==word2[j]) {
                flag=true;
                break;
            }
            flag=false;
        }
        if(flag==false) {
            break;
        }
    }
    if(flag) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }
    return 0;
}