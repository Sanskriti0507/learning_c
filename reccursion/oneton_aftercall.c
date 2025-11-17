#include<stdio.h>

int inc(int n){
    if(n==0){
        return 1;
    }
    inc(n-1);
    printf("%d\n", n);
    return;
}

int main(){
    int n;

    printf("Enter n: ");
    scanf("%d", &n);

    inc(n);

    return 0;
}