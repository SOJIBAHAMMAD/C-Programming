#include<stdio.h>
int main () {
    int L,R;
    scanf("%d %d",&L,&R);
    int check=0;
    for(int i=L;i<=R;i++) {
        int odd_count=0,even_count=0;
        int num=i;
        while(num!=0) {
            int last_digit=num%10;
            if(last_digit%2==0) {
                even_count++;
            } else {
                odd_count++;
            }
            num=num/10;
        }
        if(odd_count==even_count) {
            printf("%d\n",i);
            check=1;
        }
    }
    if(!check) {
        printf("-1\n");
    }
    return 0;
}