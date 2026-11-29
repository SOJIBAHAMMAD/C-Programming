// way 1

// #include<stdio.h>
// void print(int a) {
//     if(a==0) {
//         return;
//     }
//     printf("%d\n",a);
//     print(a-1);
// }
// int main () {
//     int a=5;
//     print(a);
//     return 0;
// }


// way 2

#include<stdio.h>
void print(int a) {
    if(a==6) {
        return;
    }
    print(a+1);
    printf("%d\n",a);
}
int main () {
    int a=1;
    print(a);
    return 0;
}