#include<stdio.h>
#include<string.h>
int count_vowel(char S[],int i) {
    if(S[i]=='\0') {
        return 0;
    }
    int count=count_vowel(S,i+1);
    if(S[i]=='a' || S[i]=='e' || S[i]=='i' || S[i]=='o' || S[i]=='u' ||
        S[i]=='A' || S[i]=='E' || S[i]=='I' || S[i]=='O' || S[i]=='U') {
            return count+1;
    } else {
        return count;
    }
}    
int main () {
    char S[201];
    fgets(S,201,stdin);
    int x=count_vowel(S,0);   
    printf("%d",x); 
    return 0;
}
